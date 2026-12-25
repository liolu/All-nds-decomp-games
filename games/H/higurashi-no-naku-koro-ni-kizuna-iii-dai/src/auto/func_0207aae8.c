#include "m2c.h"

void func_0201f438();
void func_0201c988();
void func_0201e3d4();
void func_0201e548();
extern u16 data_020eff58;
extern s16 data_0210f338;
extern s32 data_0210f358;
extern M2C_UNK data_0210f360;
extern M2C_UNK data_0210f37c;
extern s32 data_0210f384;

void func_0207aae8(s16 arg0, s32 arg1, s32 arg2) {
    func_0201f438(&data_0210f37c, 0, arg2);
    func_0201c988(&data_0210f360, 1);
    data_0210f338 = arg0;
    func_0201e3d4(data_0210f358, data_0210f384);
    func_0201e548(((u16 *) &data_020eff58)[data_0210f338], data_0210f358);
}
