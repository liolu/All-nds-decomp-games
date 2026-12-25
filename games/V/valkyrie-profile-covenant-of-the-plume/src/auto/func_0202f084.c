/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry02F084 {
    u8 unk_00[4];
    struct Entry02F084 *next;
    void *key;
    s32 k1;
    s32 k2;
    s32 val;
    s64 pair;
} Entry02F084;

extern Entry02F084 *data_020b36d4;
s32 func_02013a64(void *a, void *b);

s32 func_0202f084(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s64 *arg4) {
    s32 found;
    Entry02F084 *cur;

    found = 0;
    cur   = data_020b36d4;
    *arg3 = found;
    *arg4 = -1;
    while (cur != NULL) {
        if (cur->k1 == arg1 && cur->k2 == arg2) {
            if (func_02013a64(cur->key, arg0) == 0) {
                *arg3 = cur->val;
                *arg4 = cur->pair;
                found = 1;
                break;
            }
            cur = cur->next;
        }
    }
    return found;
}
