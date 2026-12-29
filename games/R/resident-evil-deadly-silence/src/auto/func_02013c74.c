/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0x13];
    u8 unk_13;
    u8 unk_14[0x8];
    u16 unk_1c;
    u8 unk_1e[0x2];
    s32 unk_20;
    u8 unk_24[0x4];
    s32 unk_28;
    u8 unk_2c[0x6];
    s16 unk_32;
    u8 unk_34[0x2];
    s16 unk_36;
} Obj;

u8 func_0200ea0c(void *, s32, u8);                  /* extern */
M2C_UNK func_02013a00(void *);                      /* extern */
M2C_UNK func_02013b1c(void *);                      /* extern */
M2C_UNK func_02013c48();                            /* extern */
M2C_UNK func_02014c0c(void *);                      /* extern */

void func_02013c74(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    u16 temp_r0_3;

    arg0->unk_20 = (s32) (arg0->unk_20 + arg0->unk_32);
    arg0->unk_28 = (s32) (arg0->unk_28 + arg0->unk_36);
    temp_r0      = arg0->unk_32;
    if ((s32) temp_r0 >= 0) {
        arg0->unk_32 = (s16) (temp_r0 - 4);
        if ((s32) arg0->unk_32 < 0) {
            arg0->unk_32 = 0;
        }
    } else {
        arg0->unk_32 = (s16) (temp_r0 + 4);
        if ((s32) arg0->unk_32 > 0) {
            arg0->unk_32 = 0;
        }
    }
    temp_r0_2 = arg0->unk_36;
    if ((s32) temp_r0_2 >= 0) {
        arg0->unk_36 = (s16) (temp_r0_2 - 4);
        if ((s32) arg0->unk_36 < 0) {
            arg0->unk_36 = 0;
        }
    } else {
        arg0->unk_36 = (s16) (temp_r0_2 + 4);
        if ((s32) arg0->unk_36 > 0) {
            arg0->unk_36 = 0;
        }
    }
    func_02013a00(arg0);
    arg0->unk_1c = (u16) (arg0->unk_1c + 1);
    temp_r0_3    = arg0->unk_1c;
    if (temp_r0_3 == 0xF) {
        func_02013b1c(arg0);
        func_02013c48();
        goto block_16;
    }
    if (temp_r0_3 == 0x19) {
        func_02013b1c(arg0);
        func_02013c48();
        func_02014c0c(arg0);
        return;
    }
block_16:
    arg0->unk_13 = func_0200ea0c((u8 *) arg0 + 0x20, ((Unk1 *) &data_0214bcc0)->unk_7b0, arg0->unk_13);
}
