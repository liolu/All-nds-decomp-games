#include "m2c.h"

void func_02087268();
void func_02084604();
s32 func_02084d10();
void func_02087304();
extern M2C_UNK data_020fbeac;
extern M2C_UNK data_020fbec4;
extern M2C_UNK data_020fbedc;

void func_02087170(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x544) != 0) {
        func_02087268(arg0);
    }
    func_02084604(arg0, 1, 0, &data_020fbeac, 0, 0, 0);
    func_02084604(arg0, 1, 1, &data_020fbec4, 0, 0, 0);
    func_02084604(arg0, 1, 2, &data_020fbedc, 0, 0, 0);
    func_02084d10(arg0, 1, 0, -1, -1);
    func_02084d10(arg0, 1, 1, -1, -1);
    func_02084d10(arg0, 1, 2, -1, -1);
    func_02087304(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 1;
}
