/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0xd8];
    u8 unk_e4;
} Obj;

M2C_UNK func_020b8310(u8);                          /* extern */
s32 _dfix();                                /* extern */
double _dflt(s32);
void _dsub(double, double);
extern u8 data_0211bc31[];
extern void *data_0213ad2c;

void func_02012210(Unk1 *arg0, Obj *arg1) {

    u8 temp_r2;

    temp_r2      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        arg0->unk_05 = 2;
        arg1->unk_e4 = 0x1EU;
    }
    if (arg1->unk_e4 == 0x28) {
        func_020b8310(data_0211bc31[((Unk2 *) data_0213ad2c)->unk_09 * 3]);
    }
    _dsub(_dflt(arg1->unk_08), 368.64);

    arg1->unk_08 = _dfix();
}
