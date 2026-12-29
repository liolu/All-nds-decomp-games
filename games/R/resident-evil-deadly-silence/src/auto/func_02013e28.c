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
    u8 unk_14[0x3];
    s8 unk_17;
    u8 unk_18;
    s8 unk_19;
    u8 unk_1a[0x6];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x6];
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
} Obj;

void func_02013a00();
void func_02013b1c();
u8 func_0200ea0c();                  /* extern */
M2C_UNK func_02013c48();                            /* extern */

void func_02013e28(Obj *arg0) {
    arg0->unk_24 = (s32) (arg0->unk_24 - arg0->unk_34);
    arg0->unk_34 = (s16) (arg0->unk_34 - 0x23);
    arg0->unk_20 = (s32) (arg0->unk_20 + arg0->unk_32);
    arg0->unk_28 = (s32) (arg0->unk_28 + arg0->unk_36);
    func_02013a00(arg0);
    if ((s32) arg0->unk_24 > 0) {
        arg0->unk_24 = 0;
        arg0->unk_19 = 2;
        arg0->unk_34 = 0x96;
        arg0->unk_17 = 0;
        func_02013b1c(arg0);
        func_02013c48();
    }
    arg0->unk_13 = func_0200ea0c((u8 *) arg0 + 0x20, ((Unk1 *) &data_0214bcc0)->unk_7b0, arg0->unk_13);
}
