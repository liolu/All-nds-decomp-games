/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 offset : 24;
    u32 flags : 8;
} Entry;

Entry *func_020ba47c(void *arg0);
s32 func_020ba774(u32 offset);
s32 func_020baf40(u32 offset, int arg1, int arg2);
s32 func_020bafac(u32 offset, int arg1, int arg2);

int func_020bacd0(void *arg0, int flags, int arg2, int arg3, s32 *out) {
    Entry *entry;
    s32 result;

    entry = func_020ba47c(arg0);
    if (entry == NULL) {
        return 5;
    }
    if (flags & 4) {
        if (entry->flags & 1) {
            result = func_020bafac(entry->offset, arg2, arg3);
        } else {
            result = func_020baf40(entry->offset, arg2, arg3);
        }
        if (result == 0) {
            return 9;
        }
    } else {
        result = func_020ba774(entry->offset);
    }
    if (out != NULL) {
        *out = result;
    }
    return 0;
}
