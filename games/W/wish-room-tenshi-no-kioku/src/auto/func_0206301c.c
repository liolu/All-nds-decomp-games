#include "m2c.h"

s32 func_020977d4();
void func_020b3bc0();
void func_020b3bf0();
void func_020b3c28();
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_0211020c;

void func_0206301c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x16C) == 0) {
        if (func_020977d4(&data_0211020c, 0) != 0) {
            func_020b3bc0(&data_020fe2d4, 3);
            func_020b3bc0(&data_020fe2d4, 4);
        } else {
            func_020b3bf0(&data_020fe2d4, 3);
            func_020b3bf0(&data_020fe2d4, 4);
        }
        func_020b3bc0(&data_020fe2d4, 7);
    } else {
        func_020b3bc0(&data_020fe2d4, 8);
        func_020b3bf0(&data_020fe2d4, 3);
        func_020b3bf0(&data_020fe2d4, 4);
    }
    func_020b3c28(&data_020fe2d4);
}
