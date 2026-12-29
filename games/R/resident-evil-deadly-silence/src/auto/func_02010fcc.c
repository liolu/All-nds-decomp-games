/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211bd14;
extern s32 data_0211bd28;

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
    s8 unk_0c;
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
extern M2C_UNK data_0213b1b4;

void func_02010fcc(s32 arg0) {
    u8 temp_r5;

    func_02010ebc(&data_0211bd14, arg0);
    temp_r5 = ((Obj *) data_0213ad2c)->unk_0a - 0x19;
    func_021061d8(&data_0213b1b4, 0, 0x100);
    func_0210626c(&data_0211bd28, &data_0213b1b4, 0x13);
    ((Unk1 *) &data_0213b1b4)->unk_0b = (s8) (((s32) temp_r5 / 10) + 0x30);
    ((Unk1 *) &data_0213b1b4)->unk_0c = (s8) (((s32) temp_r5 % 10) + 0x30);
    func_02010e3c(&data_0213b1b4, arg0);
}
