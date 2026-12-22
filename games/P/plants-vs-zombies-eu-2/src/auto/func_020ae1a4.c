/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020591cc();        /* extern */
M2C_UNK func_02069094();             /* extern */
void *func_02072400();    /* extern */
s32 func_0207b068();                             /* extern */

void func_020ae1a4(void *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0 = func_020591cc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x1C), 9);
    if (temp_r0 != NULL) {
        if (func_0207b068(M2C_FIELD(arg1, s32 *, 0x24)) != 0) {
            temp_r0_2 = func_02072400(temp_r0, M2C_FIELD(temp_r0, s32 *, 8) + 0x22, M2C_FIELD(temp_r0, s32 *, 0xC) + 0x79,
                                      M2C_FIELD(temp_r0, s32 *, 0x20) - 1, 0x59);
            if (temp_r0_2 == NULL) {
                return;
            }
            M2C_FIELD(temp_r0_2, s32 *, 0x168) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x168) | 1);
            func_02069094(temp_r0_2 + 0x14, 0xE);
            return;
        }
        temp_r0_3 = func_02072400(temp_r0, M2C_FIELD(temp_r0, s32 *, 8) + 0x22, M2C_FIELD(temp_r0, s32 *, 0xC) + 0x7B,
                                  M2C_FIELD(temp_r0, s32 *, 0x20) - 1, 0x58);
        if (temp_r0_3 == NULL) {
            return;
        }
        M2C_FIELD(temp_r0_3, s32 *, 0x168) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0x168) | 1);
        func_02069094(temp_r0_3 + 0x14, 0xE);
        return;
    }
    temp_r0_4 = func_02072400(arg1, M2C_FIELD(arg1, s32 *, 8) + 0x22, M2C_FIELD(arg1, s32 *, 0xC) + 0x78,
                              M2C_FIELD(arg1, s32 *, 0x20) - 1, 0x5A);
    if (temp_r0_4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0_4, s32 *, 0x168) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0x168) | 1);
    func_02069094(temp_r0_4 + 0x14, 0xE);
}
