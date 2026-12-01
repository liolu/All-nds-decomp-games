/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020230d4(void *);                      /* extern */
M2C_UNK func_020230f4(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_02023108(void *);                      /* extern */
M2C_UNK func_0202332c(void *);                      /* extern */
M2C_UNK func_02023404(void *, void *, void *, M2C_UNK); /* extern */
s32 func_02046f90();                                /* extern */
M2C_UNK func_02046ff0(M2C_UNK);                     /* extern */
M2C_UNK func_02047db4(void *);                      /* extern */
M2C_UNK func_02047e8c(void *);                      /* extern */
M2C_UNK func_020584b8(void *);                      /* extern */
M2C_UNK func_02058728(void *);                      /* extern */
M2C_UNK func_020589e8(void *);                      /* extern */
M2C_UNK func_0205a74c(void *);                      /* extern */
M2C_UNK func_0205adf4(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0205b4e4();                            /* extern */
M2C_UNK func_0207c7f4(M2C_UNK);                     /* extern */
M2C_UNK func_0207ea48(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02081f64(void *);                      /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
M2C_UNK func_020856a8(void *);                      /* extern */
M2C_UNK func_02085740(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *data_020cd74c;
extern u8 data_020d5d20;

void func_020579d8(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r5;
    void *temp_r5_2;

    func_0205b4e4();
    func_0205a74c(arg0);
    func_0205adf4(arg0, M2C_FIELD(&data_020d5d20, s32 *, 4), 1);
    func_02047db4(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C0) < 0x320) {
        do {
            func_0207c7f4(0);
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x5C0) < 0x320);
    }
    func_02046ff0(0);
    if (func_02046f90() == 0) {
        do {
            func_0207c7f4(0);
        } while (func_02046f90() == 0);
    }
    func_02046ff0(1);
    if (func_02046f90() == 0) {
        do {
            func_0207c7f4(0);
        } while (func_02046f90() == 0);
    }
    func_020589e8(arg0);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0x24);
    if (temp_r0 != 0) {
        func_0207ea48(temp_r0, 0, 0x540, 0x100);
    }
    temp_r0_2 = func_02082044(0x48);
    if (temp_r0_2 != NULL) {
        func_02085740(temp_r0_2, 0, 0x32);
    }
    M2C_FIELD(arg0, void **, 0x6FC) = temp_r0_2;
    temp_r0_3                       = func_02082044(0x40);
    if (temp_r0_3 != NULL) {
        func_02023404(temp_r0_3, M2C_FIELD(arg0, void **, 0x6FC), M2C_FIELD(arg0, void **, 0x140), 0x100);
    }
    M2C_FIELD(arg0, void **, 0x6F8) = temp_r0_3;
    func_020230f4(M2C_FIELD(arg0, void **, 0x6F8), M2C_FIELD(data_020cd74c, s32 *, 0x3C), 2);
    func_020230d4(M2C_FIELD(arg0, void **, 0x6F8));
    func_02023108(M2C_FIELD(arg0, void **, 0x6F8));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6F8), s32 *, 0x24) != 4) {
        do {
            func_0207c7f4(0);
        } while (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6F8), s32 *, 0x24) != 4);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6F8), s32 *, 0x38) != 1) {
        M2C_FIELD(arg0, s32 *, 0xEC) = 7;
    } else {
        M2C_FIELD(&data_020d5d20, s32 *, 0) = 5;
        M2C_FIELD(&data_020d5d20, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xEC)        = 0x16;
    }
    func_02047e8c(arg0);
    temp_r5 = M2C_FIELD(arg0, void **, 0x6F8);
    if (temp_r5 != NULL) {
        func_0202332c(temp_r5);
        func_02081f64(temp_r5);
    }
    M2C_FIELD(arg0, void **, 0x6F8) = NULL;
    temp_r5_2                       = M2C_FIELD(arg0, void **, 0x6FC);
    if (temp_r5_2 != NULL) {
        func_020856a8(temp_r5_2);
        func_02081f64(temp_r5_2);
    }
    func_02058728(arg0);
    func_020584b8(arg0);
}
