#include "m2c.h"

void func_020b3b0c();
void func_0200a7bc();
void func_0208a40c();
void func_02089f38();
void func_0200a798();
void func_02089d8c();
void func_02080304();
void func_0208db1c();
void func_0208ab74();
s32 func_0208aaf0();
void func_0205aa8c();
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020fe758;
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02102044;
extern M2C_UNK data_021077c0;

s32 func_0206066c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3096) == 0) {
        func_020b3b0c(&data_020fe2d4);
        func_0200a7bc(&data_020ff148);
        func_0208a40c(&data_02102044);
        func_02089f38(&data_02102044);
        func_0200a798(&data_020ff148);
        func_02089d8c(&data_02102044, 0x100, 0x80, 0);
        func_02080304(&data_020fe758, 0);
        func_0208db1c(&data_021077c0, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x26), 0, 0);
        func_0208ab74(&data_02102044, 0, 1);
        func_0208aaf0(&data_02102044, 0, 0);
        func_0208ab74(&data_02102044, 1, 1);
        func_0208aaf0(&data_02102044, 1, 0);
        func_0208a40c(&data_02102044);
        *(s32 *) 0x04000000 &= ~0xE000;
        if (M2C_FIELD(arg0, u8 *, 0x3050) != 0) {
            func_0205aa8c(&data_020fe4b4, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x3051) != 0) {
            func_0205aa8c(&data_020fe4b4, 1);
        }
    }
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 1;
    return 0;
}
