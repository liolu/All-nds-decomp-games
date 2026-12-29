/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x88];
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xc3];
    u8 unk_16b;
} Obj;

M2C_UNK func_020aa388(void *);                      /* extern */
M2C_UNK func_020adad0(u16);                         /* extern */

void func_020aa3b4(Obj *arg0) {
    u8 temp_r3;
    u8 temp_r3_2;

    arg0->unk_93 = 4;
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    arg0->unk_a6 = 1;
    temp_r3      = arg0->unk_16b;
    arg0->unk_a1 = (s8) (((((s32) (temp_r3 & 0x20) >> 5) + 1) * 6) + (((s32) (temp_r3 & 0x80) >> 7) * 3));
    temp_r3_2    = arg0->unk_16b;
    func_020adad0((u16) (*((u16 *) ((s8 *) &data_02121fac + (arg0->unk_0a * 2))) + ((s32) (temp_r3_2 & 0x80) >> 7) +
                         ((s32) (temp_r3_2 & 0x20) >> 4)));
    func_020aa388(arg0);
}
