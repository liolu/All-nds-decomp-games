/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk3;

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x52];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xde];
    s16 unk_186;
} Obj;

s16 func_0201df30(s32, s32);                        /* extern */
M2C_UNK func_020552f0(M2C_UNK);                     /* extern */
M2C_UNK func_020ba630(s16, s16);                    /* extern */
M2C_UNK func_020ba93c();                            /* extern */
M2C_UNK func_020baa00(s16);                         /* extern */
M2C_UNK func_020baa74(M2C_UNK);                     /* extern */
M2C_UNK func_020bb6ec(s32);                         /* extern */

void func_020baf58(void) {
    Unk2 *temp_ip;
    Unk3 *temp_r3;

    ((Obj *) data_027e000c)->unk_186 = func_0201df30(((Unk1 *) &data_02143cc0)->unk_f74, ((Unk1 *) &data_02143cc0)->unk_f7c);
    if ((u32) ((((Obj *) data_027e000c)->unk_186 + 0x200) - ((Obj *) data_027e000c)->unk_44) <= 0x400U) {
        if (((Obj *) data_027e000c)->unk_a1 != 3) {
            ((Obj *) data_027e000c)->unk_a1 = 3U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8003);
        }
        func_020baa74(0x30);
        func_020baa00(-0x3C);
        func_020ba630((s16) ((Unk1 *) &data_02143cc0)->unk_f74, (s16) ((Unk1 *) &data_02143cc0)->unk_f7c);
        return;
    }
    if (((Obj *) data_027e000c)->unk_a1 != 7) {
        ((Obj *) data_027e000c)->unk_a1 = 7U;
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 7;
        func_020bb6ec(0x8002);
    }
    temp_ip         = (Unk2 *) (data_027e000c + 0x17C);
    temp_ip->unk_0a = (s16) (temp_ip->unk_0a + 0x800);
    temp_r3         = (Unk3 *) (data_027e000c + 0x17C);
    temp_r3->unk_0a = (s16) (temp_r3->unk_0a & 0xFFF);
    func_020baa74(0x30);
    func_020552f0(0x5D);
    func_020baa00(((Obj *) data_027e000c)->unk_a6);
    func_020ba93c();
}
