#include "m2c.h"

void func_0201ef40();
s32 func_0201cab4();
extern u16 data_020eff58;
extern s16 data_0210f338;
extern M2C_UNK data_0210f360;

void func_0207ab60(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg0 != 0) && (data_0210f338 != arg0)) {
        data_0210f338 = arg0;
        func_0201ef40(&data_0210f360, ((u16 *) &data_020eff58)[arg0]);
    }
    func_0201cab4(&data_0210f360, arg1, 0);
    if (arg3 != 0) {
        func_0201cab4(&data_0210f360, 0, 0);
        func_0201cab4(&data_0210f360, arg2, arg3);
    }
}
