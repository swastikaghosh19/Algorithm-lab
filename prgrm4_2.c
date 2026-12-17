#include "ds.h"

T hmStr(T l, T s) {
  T m = new();
  if(len(l)==1) {
    push_r(m, l);
    push_r(m, "=");
    push_r(m, s);
    push_r(m, "  ");
  } else {
    T m1 = new();
    push_r(m1, s);
    push_r(m1, "0");
    push_r(m, hmStr(get(l), m1));
    T m2 = new();
    push_r(m2, s);
    push_r(m2, "1");
    push_r(m, hmStr(get(l, 1), m2));
  }
  return m;
};

int main() {
    const char *sym[] = {"a", "b", "c", "d", "e"};
    int freq[] = {4, 1, 5, 1, 1};
    int n = sizeof(freq) / sizeof(freq[0]);

    T Q = new();

    for (int i = 0; i < n; ++i) {
        push_pq(Q, freq[i], sym[i]);

        while (len(Q) > 1) {
            int freq = prec(Q);  //smallest
            T node = new();

            push_r(node, get(Q));
            del(Q);

            freq = freq + prec(Q);    //next smallest

            push_r(node, get(Q));
            del(Q);

            push_pq(Q, freq, node);
        }
    }

    T code = hmStr(get(Q), new());
    printf("HUFFMAN: %s\n", str(code, "", "", ""));

    return halt();
}