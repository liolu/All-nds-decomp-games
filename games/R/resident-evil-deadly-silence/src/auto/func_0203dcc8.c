/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 unk_10[0x24];
    s32 unk_34;
    u8 unk_38[0x58];
    u8 unk_90;
    u8 unk_91[0x2f];
    u8 unk_c0;
    u8 unk_c1[0xbf];
    s16 unk_180;
    u8 unk_182[0x2];
    s16 unk_184;
    s16 unk_186;
    u8 unk_188[0xa];
    s16 unk_192;
} Obj;

void func_02039f80();
M2C_UNK func_01ff8078(); /* extern */
s16 func_01ffabf8();               /* extern */
s16 func_01ffbe38();                     /* extern */
M2C_UNK func_01ffd5dc();                            /* extern */
u8 func_0200ea0c();                  /* extern */
M2C_UNK func_02039d10();                     /* extern */
s32 func_0205587c();                          /* extern */
M2C_UNK func_02091514();            /* extern */
M2C_UNK func_020937bc();                      /* extern */
M2C_UNK func_0209fc68(); /* extern */
M2C_UNK func_020a3084();                      /* extern */
extern void (*data_0211c9fc[])(void);

void func_0203dcc8(void) {
    s32 sp0[9];

    if (func_0205587c(data_027e000c) != 0) {
        data_0211c9fc[((Obj *) data_027e000c)->unk_90]();
        func_020a3084(data_027e000c);
        ((Obj *) data_027e000c)->unk_180 = func_01ffabf8(&data_02144c04, data_027e000c);
        func_01ffd5dc();
        ((Obj *) data_027e000c)->unk_c0 = (u8) (((Obj *) data_027e000c)->unk_c0 & 0xF7);
        ((Obj *) data_027e000c)->unk_186 =
            func_01ffbe38(data_027e000c + 0x30, M2C_FIELD(((Obj *) data_027e000c)->unk_0c, u16 *, 0xA));
    }
    ((Obj *) data_027e000c)->unk_0b =
        func_0200ea0c(data_027e000c + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, ((Obj *) data_027e000c)->unk_0b);
    if ((((Obj *) data_027e000c)->unk_0b != 0) && (((Obj *) data_027e000c)->unk_184 == 0)) {
        func_0209fc68(data_027e000c, 4, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, sp0);
        data_027e0000 = (((Unk2 *) sp0)->unk_18 >> 4) + 0x320;
        if ((u32) (0xFFFFF768 - ((Unk2 *) sp0)->unk_18) < 0x7D0U) {
            data_027e0000 = 0x258;
        }
        if ((s32) ((Obj *) data_027e000c)->unk_34 < -0x17D4) {
            data_027e0000 = 0x1C2;
        }
        func_02091514(data_027e000c + 0x54, data_027e0000 + 0x32, data_027e0000 + 0xC8);
    }
    if (((Obj *) data_027e000c)->unk_0a & 2) {
        func_02039f80();
    }
    if (((Unk3 *) &data_0213ad48)->unk_04 != 0) {
        func_020937bc(data_027e000c);
    }
    if (((Obj *) data_027e000c)->unk_192 & 1) {
        func_02039d10(0xC);
    }
    if (((Obj *) data_027e000c)->unk_192 & 2) {
        func_02039d10(0xE);
    }
}
