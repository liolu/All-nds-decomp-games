#include "m2c.h"

void func_02004fc4();
void func_0208fe48();
void func_0208c904();
extern M2C_UNK data_020fc230;
extern s32 data_02100bb4;

s32 func_0208e520(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc230;
    if (data_02100bb4 != 0) {
        func_02004fc4(data_02100bb4);
        data_02100bb4 = 0;
    }
    func_0208fe48(arg0 + 0x84);
    func_0208c904(arg0 + 0x64);
    func_02004fc4(arg0);
    return arg0;
}
