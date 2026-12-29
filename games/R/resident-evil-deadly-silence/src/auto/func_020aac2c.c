/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk2;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x88];
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2[0x4];
    s16 unk_a6;
    u8 unk_a8[0xc3];
    u8 unk_16b;
} Obj;

M2C_UNK func_02094c10();                            /* extern */
M2C_UNK func_020aa59c(void *);                      /* extern */
M2C_UNK func_020ac214(M2C_UNK);                     /* extern */
M2C_UNK func_020adad0(u16);                         /* extern */

void func_020aac2c(Obj *arg0) {
    u8 temp_ip;
    u8 temp_r3;

    arg0->unk_93 = 1;
    arg0->unk_98 = 3;
    arg0->unk_a6 = 1;
    temp_ip      = arg0->unk_16b;
    arg0->unk_a1 = (s8) (((((s32) (temp_ip & 0x20) >> 5) + 1) * 6) + (((s32) (temp_ip & 0x80) >> 7) * 3));
    temp_r3      = arg0->unk_16b;
    func_020adad0((u16) (*((u16 *) ((s8 *) &data_02121fac + (arg0->unk_0a * 2))) + ((s32) (temp_r3 & 0x80) >> 7) +
                         ((s32) (temp_r3 & 0x20) >> 4)));
    if (((Unk1 *) &data_0213bdcc)->unk_48 & 1) {
        func_020ac214(1);
    }
    ((Unk2 *) &data_0213bb18)->unk_1fc = (s32) (((Unk2 *) &data_0213bb18)->unk_1fc & ~0x400000);
    func_02094c10();
    func_020aa59c(arg0);
}
