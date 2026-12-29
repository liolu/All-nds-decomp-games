/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x2b];
    s32 unk_34;
} Obj;

M2C_UNK func_0204a278(void *, M2C_UNK);             /* extern */
void *func_02053c74(void *);                        /* extern */

void func_0204a2d4(void *arg0) {
    u8 var_r5;
    void *temp_r0;
    Obj *var_r6;

    var_r6         = (Obj *) arg0;
    var_r5         = 2;
    var_r6->unk_08 = (u8) (var_r6->unk_08 | 2);
    do {
        temp_r0 = func_02053c74(var_r6);
        var_r6  = (Obj *) temp_r0;
        func_0204a278(temp_r0, 0xFA0);
        if ((s32) var_r6->unk_34 < -1500) {
            var_r6->unk_08 = (u8) (var_r6->unk_08 | 0xC0);
            var_r6->unk_08 = (u8) (var_r6->unk_08 & ~0x20);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x10U);
}
