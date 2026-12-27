#include "m2c.h"

M2C_UNK func_0200d6f8();                      /* extern */
M2C_UNK func_0207cde8();                         /* extern */
M2C_UNK func_0207ce88();           /* extern */
s32 func_0207e088();                    /* extern */
s32 func_0207e094();                       /* extern */
M2C_UNK func_0207e8c8();           /* extern */
s32 func_0207efe8();                             /* extern */
s32 func_0207f0cc();                             /* extern */
M2C_UNK func_0209350c();                      /* extern */
M2C_UNK func_02094074();                      /* extern */
M2C_UNK func_02094320();                      /* extern */
s32 func_020be248();                             /* extern */
M2C_UNK func_020be59c();                      /* extern */
extern M2C_UNK data_020f2ddc;

void func_0209227c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_020be248(arg0 + 0x3C);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {

    } else {
        func_0209350c(arg0);
    }
    func_020be59c(arg0 + 0x3C);
    func_02094320(arg0);
    func_0200d6f8(arg0 + 0x90);
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x70), 0, 0);
    temp_r5 = func_0207efe8(M2C_FIELD(arg0, s32 *, 0x70));
    temp_r4 = func_0207f0cc(M2C_FIELD(arg0, s32 *, 0x70));
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x29, temp_r5);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x2A, temp_r4);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x2B, temp_r5);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x33, temp_r4);
    if (func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x28) != 0) {
        func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x74), func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x28), 0);
    }
    func_0207cde8(M2C_FIELD(arg0, s32 *, 0x60));
    if (func_0207e094(&data_020f2ddc) == 0) {
        return;
    }
    func_02094074(arg0);
}
