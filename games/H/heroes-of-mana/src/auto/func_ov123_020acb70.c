/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 len;
    u8 name[0x24];
    char tag[4];
    u16 pad;
    u16 flag;
} Ent;

typedef struct {
    u32 count;
    Ent e[1];
} EntList;

extern char data_ov123_020dd584[];

void func_02021318(char *, char *, s32);
s32 func_020213f0(char *, char *, s32);
s32 func_02024c28(char *);

s32 func_ov123_020acb70(EntList *a, EntList *b, u32 *out) {
    s32 found;
    s32 ret;
    s32 f1;
    s32 f2;
    u32 n;
    u32 len;
    u32 i;
    u32 j;
    Ent *ea;
    Ent *eb;

    found = 0;
    ret   = 0;
    ea    = a->e;
    eb    = b->e;
    for (i = 0; i < a->count; i++) {
        char buf[0x22] = {0};
        func_02021318(buf, (char *) ea->name, 0x20);
        buf[ea->len] = 0;
        j            = 0;
        n            = b->count;
        if (j < n) {
            len = ea->len;
            do {
                if (len == 0 || len > 0x20) {
                    break;
                }
                if (len == 1 && (ea->name[0] == 0 || ea->name[0] == 0x20)) {
                    break;
                }
                if (func_020213f0(buf, (char *) eb->name, func_02024c28(buf)) == 0 &&
                    func_020213f0(ea->tag, eb->tag, 4) == 0 && ea->flag != eb->flag && ea->flag == 0) {
                    found = 1;
                    break;
                }
                eb++;
                j++;
            } while (j < n);
        }
        if (found) {
            break;
        }
        ea++;
        eb = b->e;
    }
    if (!found) {
        char buf2[0x22] = {0};
        f1              = 0;
        f2              = 0;
        ea              = a->e;
        eb              = b->e;
        for (j = 0; j < b->count; j++) {
            func_02021318(buf2, (char *) eb->name, 0x20);
            buf2[eb->len] = 0;
            if (func_020213f0(buf2, data_ov123_020dd584, func_02024c28(data_ov123_020dd584)) == 0 && eb->flag == 0) {
                f2 = 1;
                break;
            }
            eb++;
        }
        for (i = 0; i < a->count; i++) {
            func_02021318(buf2, (char *) ea->name, 0x20);
            buf2[ea->len] = 0;
            if (func_02024c28(buf2) == func_02024c28(data_ov123_020dd584) &&
                func_020213f0(buf2, data_ov123_020dd584, func_02024c28(data_ov123_020dd584)) == 0 && ea->flag == 0) {
                f1 = 1;
                break;
            }
            ea++;
        }
        if (f1 && !f2) {
            found = 1;
        }
    }
    if (found) {
        *out = i;
        ret  = 1;
    }
    return ret;
}
