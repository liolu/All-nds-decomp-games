/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 id;
    s32 text;
    s32 code;
} Entry;

typedef struct {
    u8 pad_00[0x10];
    s32 count;
    s32 entries;
    s32 texts;
    s32 codes;
} Messages;

s32 func_020683b0(u8 **text, u8 **code, u32 id, Messages *messages) {
    s32 count      = messages->count;
    Entry *entries = (Entry *) ((u8 *) messages + messages->entries);
    int half       = count / 2;
    Entry *end     = &entries[count];
    Entry *cur     = &entries[half];
    Entry *prev    = NULL;
    Entry *next;

    while (1) {
        if (id == cur->id) {
            *text = (u8 *) (cur->text + ((s32) messages + messages->texts));
            if (code != NULL) {
                *code = (u8 *) (cur->code + ((s32) messages + messages->codes));
            }
            return 1;
        }
        if (half >= 2) {
            half = half / 2;
        }
        if (id > cur->id) {
            next = cur + half;
            if (next < end) {
                goto check;
            }
            break;
        } else {
            next = cur - half;
            if (next < entries) {
                break;
            }
        }
    check:
        if (next == prev) {
            break;
        }
        prev = cur;
        cur  = next;
    }
    return 0;
}
