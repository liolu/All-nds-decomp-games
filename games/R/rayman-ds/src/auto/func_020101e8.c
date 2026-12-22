/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020518fc();                   /* extern */
M2C_UNK func_0206a97c();            /* extern */
M2C_UNK func_020a6308();                         /* extern */
M2C_UNK func_020a6628();                            /* extern */
extern s32 data_020b97e4;
extern M2C_UNK data_020b97ec;
extern M2C_UNK data_020b97fc;
extern M2C_UNK data_020b980c;

void func_020101e8(void) {
    func_020518fc(&data_020b97ec);
    func_0206a97c(1, 3);
    func_020a6308(0x1388);
    func_0206a97c(0, 3);
    func_020a6308(0x320);
    func_020518fc(&data_020b97fc);
    func_0206a97c(1, 3);
    func_020a6308(0x6D6);
    func_0206a97c(0, 3);
    func_020a6308(0x320);
    func_020518fc(&data_020b980c);
    func_0206a97c(1, 3);
    func_020a6308(0x6D6);
    func_0206a97c(0, 3);
    func_020a6308(0x320);
    data_020b97e4 = 1;
    func_020a6628();
}
