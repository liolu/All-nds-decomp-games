/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffd200();                      /* extern */
M2C_UNK func_02020a68();                      /* extern */
void *func_02020ef4();                           /* extern */
void *func_02055564();                           /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_0201f758(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, void **, 0x1AC) = func_02020ef4(M2C_FIELD(arg0, s32 *, 0x130));
    func_02075f4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 8), 0, 0, 0);
    func_02075f4c(0x1570, 0, 0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r1 >= 0x5E) && (temp_r1 <= 0x80)) {
        func_02075f4c(M2C_FIELD(func_02055564(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x1C)), s16 *, 0x100), 0, 0,
                      0);
    }
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    func_01ffd200(arg0 + 0x294);
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x292)  = 0;
    M2C_FIELD(arg0, s16 *, 0x28E) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x28C) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x290) = 0x29;
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    func_02020a68(arg0);
}
