#include "m2c.h"

s32 func_02004f84();                         /* extern */
M2C_UNK func_0208c8f0();                         /* extern */
M2C_UNK func_0208fe2c();                      /* extern */
extern M2C_UNK data_020fc230;
extern s32 data_02100bb4;

M2C_UNK **func_0208e430(M2C_UNK **arg0) {
    *arg0 = &data_020fc230;
    func_0208c8f0((s8 *) arg0 + 0x64);
    func_0208fe2c((s8 *) arg0 + 0x84);
    if (data_02100bb4 == 0) {
        data_02100bb4 = func_02004f84(0x8000);
    }
    return arg0;
}
