#include "m2c.h"
typedef struct N {
    u8 pad[0xC];
    u8 sub[0xC];
    u32 lo;
    u32 hi;
} N;
N *func_0213aa70(void *, N *);
N *func_0213ad5c(void *list, u32 addr) {
    N *n;
    for (n = func_0213aa70(list, NULL); n != NULL; n = func_0213aa70(list, n)) {
        if (n->lo <= addr && addr < n->hi) {
            N *r = func_0213ad5c(n->sub, addr);
            if (r == NULL) {
                r = n;
            }
            return r;
        }
    }
    return NULL;
}
