/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 kind;
    u8 count;
    u8 pad[2];
    s32 val;
    u8 *data;
    s32 *cb;
} Entry16;

void func_0202a814();
void func_0202aca8();
void func_020251a4();
void _ZN12Cls_0202a894D1Ev();
extern Entry16 data_020952e0[];

void func_020464d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[56];
    s32 i;
    u32 j;

    i = 0;
    if (data_020952e0[0].cb == 0) {
        return;
    }
    do {
        func_0202a814(sp0, data_020952e0[i].val, data_020952e0[i].kind, data_020952e0[i].count);
        j = 0;
        if (j < (u32) data_020952e0[i].count) {
            do {
                func_0202aca8(sp0, (s32) j, data_020952e0[i].data[j]);
                j++;
            } while (j < (u32) data_020952e0[i].count);
        }
        func_020251a4(data_020952e0[i].cb, sp0);
        _ZN12Cls_0202a894D1Ev(sp0);
        i++;
    } while (data_020952e0[i].cb != 0);
}
