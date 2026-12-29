/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void *data_0211d558[];

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u32 func_02059b28(s32);
extern s32 data_027e000c;

s16 func_02059b70(s32 arg0) {
    s16 var_r0;
    u32 temp_r0;
    u8 *var_r2;

    temp_r0 = func_02059b28(data_027e000c);
    if (temp_r0 >= 2U) {
        return -1;
    }
    var_r2 = data_0211d558[temp_r0];
    goto check;
loop:
    if (((Obj *) var_r2)->unk_02 == arg0) {
        return var_r0;
    }
    var_r2 += 4;
check:
    var_r0 = *(s16 *) var_r2;
    if (var_r0 >= 0) {
        goto loop;
    }
    return -1;
}
