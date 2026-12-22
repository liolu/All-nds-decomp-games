/* compiler: 1.2/base */
#include "m2c.h"

u32 func_02069d48();                                /* extern */
extern u16 data_02113ba8;
extern s32 data_02113bac;
extern u32 data_02113bb4;
extern s32 data_02113bb8;
extern M2C_UNK data_02269ed0;

void func_0206938c(void) {
    func_02069d48();
    if ((u32) data_02113bb4 > (u32) &data_02269ed0) {
        data_02113bb4 -= 0x18;
        data_02113bac -= 0x18;
        data_02113bb8 -= 4;
    }
    if (data_02113ba8 == 0xFFFE) {
        return;
    }
    if ((u32) data_02113ba8 > func_02069d48()) {
        data_02113ba8 = 0xFFFE;
    }
}
