#include "m2c.h"

void func_02012a10();
extern s32 data_020a7e78;

void func_02012410(s32 arg0) {
    if (data_020a7e78 != 0) {
        return;
    }
    data_020a7e78 = 1;
    func_02012a10(arg0);
}
