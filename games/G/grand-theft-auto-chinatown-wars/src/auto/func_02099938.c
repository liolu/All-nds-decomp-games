/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();
M2C_UNK func_0200d3d8();
M2C_UNK func_0200de14();
M2C_UNK func_02099900();
s32 func_0209a1b8();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021e332c;
extern M2C_UNK data_027e00c4;
s32 func_02099938(void *arg0) {
    u16 *new_var;
    new_var = (u16 *) (((s8 *) arg0) + 0);
    if (((*((u8 *) (((s8 *) arg0) + 0x22))) == 0) &&
        ((!(0x80 & (*((u8 *) (((s8 *) arg0) + 3))))) || (func_0209a1b8(&data_021e332c, arg0) != 0))) {
        if ((*func_01ff95a0(&data_021726e0, *new_var)) == 0) {
            func_0200de14(&data_027e00c4, *new_var);
            return 0;
        }
        if ((*((u16 *) (((s8 *) (*func_01ff95a0(&data_021726e0, *new_var))) + 8))) != 5) {
            return 0;
        }
        func_0200d3d8(*func_01ff95a0(&data_021726e0, *new_var), 0x424D5348);
        if ((((unsigned int) ((u8) (*((u8 *) (((s8 *) arg0) + 2))))) >> 4) == 0) {
            func_02099900(arg0);
        }
    }
    return 1;
}
