/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 offset : 24;
    u32 flags : 8;
} Entry;

Entry *func_0202a9a4(void *arg0);
s32 func_0202abc0(u32 offset);
s32 func_0202b594(u32 offset, int arg1, int arg2);
s32 func_0202b600(u32 offset, int arg1, int arg2);

int func_0202b324(void *arg0, int flags, int arg2, int arg3, s32 *out) {
    Entry *entry;
    s32 result;

    entry = func_0202a9a4(arg0);
    if (entry == NULL) {
        return 5;
    }
    if (flags & 4) {
        if (entry->flags & 1) {
            result = func_0202b600(entry->offset, arg2, arg3);
        } else {
            result = func_0202b594(entry->offset, arg2, arg3);
        }
        if (result == 0) {
            return 9;
        }
    } else {
        result = func_0202abc0(entry->offset);
    }
    if (out != NULL) {
        *out = result;
    }
    return 0;
}
