#include "m2c.h"

M2C_UNK func_020335f4();                            /* extern */
M2C_UNK func_02082468();                            /* extern */
s32 func_02084484();                                /* extern */
M2C_UNK func_0208449c();                            /* extern */
M2C_UNK func_02089a8c();     /* extern */
s32 func_0208bc48();                             /* extern */
M2C_UNK func_0208bfe4();                         /* extern */
void *func_0208c048();                              /* extern */
void *func_0208c3c0();                              /* extern */
M2C_UNK func_0208cf6c();                         /* extern */
M2C_UNK func_0208d018();                         /* extern */
s32 func_0208d0d0();                             /* extern */
M2C_UNK func_0209ca74();                            /* extern */
M2C_UNK func_0209dd80();                            /* extern */
extern u8 data_0216507c;
extern void *data_022724e4;
extern M2C_UNK func_02082b34;

void func_0209ce90(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    var_r4  = 0;
    temp_r0 = M2C_FIELD(data_022724e4, s32 *, 0x7C);
    if (temp_r0 > 0) {
        M2C_FIELD(data_022724e4, s32 *, 0x7C) = (s32) (temp_r0 - 1);
    } else {
        *(s32 *) 0x04001000 &= ~0xE000;
    }
    func_0209ca74();
    var_r6 = 0;
    do {
        if (func_0208bc48(var_r6) != 0) {
            if ((data_0216507c == 2) && (func_0208d0d0(var_r6 + 1) == 0)) {
                func_0208cf6c(var_r6 + 1);
            }
            var_r4 += 1;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
    var_r5 = 0;
    do {
        func_0208bc48(var_r5);
        var_r5 += 1;
    } while (var_r5 < 3);
    if (var_r4 != M2C_FIELD(func_0208c048(), u16 *, 2)) {
        if (var_r4 < (s32) M2C_FIELD(func_0208c048(), u16 *, 2)) {
            var_r5_2 = 0;
            do {
                if ((func_0208bc48(var_r5_2) == 0) && (func_0208d0d0(var_r5_2 + 1) != 0)) {
                    func_0208d018(var_r5_2 + 1);
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 3);
        }
        func_0208bfe4(var_r4);
        func_0209dd80();
        M2C_FIELD(func_0208c3c0(), s32 *, 0x1F8) = 1;
        func_02082468();
        if ((data_0216507c == 1) && (var_r4 == 0)) {
            func_020335f4();
        }
        M2C_FIELD(data_022724e4, s32 *, 0x74) = 1;
        M2C_FIELD(data_022724e4, s32 *, 0x70) = 0;
        M2C_FIELD(data_022724e4, s32 *, 0x6C) = 0;
    }
    if (data_0216507c != 2) {
        return;
    }
    func_0208449c();
    func_02089a8c(func_02084484(), 0x40, &func_02082b34);
}
