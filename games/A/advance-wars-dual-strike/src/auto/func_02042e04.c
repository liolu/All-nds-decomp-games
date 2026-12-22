/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_02046ae4();                                /* extern */
extern M2C_UNK data_02178114;
extern M2C_UNK data_0217813c;
extern M2C_UNK data_02178164;
extern M2C_UNK data_021781dc;
extern void *data_022cacec;

void func_02042e04(void) {
    func_020260c4(0, 0, &data_02178114, 0xFE);
    func_020260c4(0, 0, &data_02178164, 0xFB);
    if (func_02046ae4() == 0) {
        func_020260c4(0, 0, &data_021781dc, 0xFC);
    }
    if (M2C_FIELD(data_022cacec, u8 *, 0x33) != 0) {
        return;
    }
    if (func_02046ae4() == 0) {
        func_020260c4(0, 0, &data_0217813c, 0xFD);
        return;
    }
    func_020260c4(0, 0x20, &data_0217813c, 0xFD);
}
