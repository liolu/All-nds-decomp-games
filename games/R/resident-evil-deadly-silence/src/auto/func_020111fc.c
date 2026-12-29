/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211bd7c;
extern s32 data_0211bd90;
extern s32 data_0211bda8;
extern s32 data_0211bdc0;
extern s32 data_0211bdd8;
extern s32 data_0211bdf0;
extern s8 data_0211bb08[];

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s8 unk_0c;
    s8 unk_0d;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Obj;

M2C_UNK func_02010e3c();              /* extern */
M2C_UNK func_02010ebc();              /* extern */
M2C_UNK func_021061d8(); /* extern */
M2C_UNK func_0210626c(); /* extern */
extern void *data_0213ad2c;
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213b1b4;

void func_020111fc(s32 arg0) {
    u8 temp_r5;

    func_02010ebc(&data_0211bd7c, arg0);
    func_021061d8(&data_0213b1b4, 0, 0x100);
    temp_r5 = ((Obj *) data_0213ad2c)->unk_0a;
    if ((u32) temp_r5 <= 0xFU) {
        func_0210626c(&data_0211bd90, &data_0213b1b4, 0x14);
        ((Unk1 *) &data_0213b1b4)->unk_0c = (s8) (((s32) temp_r5 / 10) + 0x30);
        ((Unk1 *) &data_0213b1b4)->unk_0d = (s8) (((s32) temp_r5 % 10) + 0x30);
    } else if (temp_r5 == 0x21) {
        func_0210626c(&data_0211bda8, &data_0213b1b4, 0x14);
    } else if (temp_r5 == 0x22) {
        if (((Unk2 *) &data_0213ad48)->unk_09 != 1) {
            func_0210626c(&data_0211bdc0, &data_0213b1b4, 0x14);
        } else {
            func_0210626c(&data_0211bdd8, &data_0213b1b4, 0x14);
        }
    } else {
        func_0210626c(&data_0211bdf0, &data_0213b1b4, 0x15);
        ((Unk1 *) &data_0213b1b4)->unk_0d = data_0211bb08[temp_r5 - 0x1C];
    }
    func_02010e3c(&data_0213b1b4, arg0);
}
