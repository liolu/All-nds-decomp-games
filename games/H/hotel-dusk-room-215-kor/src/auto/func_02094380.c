#include "m2c.h"

s32 func_02006808();
void func_020c0cc4();
void func_020c0d20();
void func_020c0e60();
void func_02094510();
extern s32 data_020fdb10;
extern M2C_UNK data_020fde48;

void func_02094380(void *arg0) {

    if (func_02006808(&data_020fde48) == 2) {
        if (M2C_FIELD(arg0, s32 *, 0x2E0) == 0) {
            switch (M2C_FIELD(arg0, s32 *, 0x330)) {                      /* switch 1; irregular */
                case 0:                                 /* switch 1 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 1;
                    return;
                case 1:                                 /* switch 1 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 2;
                    return;
                case 2:                                 /* switch 1 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 0;
                    func_020c0cc4();
                    func_020c0d20(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x8000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x8000, 0x4000);
                    func_020c0e60();
                    func_02094510(arg0);
                    data_020fdb10 = M2C_FIELD(arg0, s32 *, 0x2D4);
                    return;
            }
        } else {
            switch (M2C_FIELD(arg0, s32 *, 0x330)) {                      /* switch 2; irregular */
                case 0:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 1;
                    func_020c0cc4();
                    func_020c0d20(M2C_FIELD(arg0, s32 *, 0x2D4),
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8), 0x4000);
                    func_020c0e60();
                    return;
                case 1:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 2;
                    func_020c0cc4();
                    func_020c0d20(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x4000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x4000, 0x4000);
                    func_020c0e60();
                    return;
                case 2:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 0;
                    func_020c0cc4();
                    func_020c0d20(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x8000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x8000, 0x4000);
                    func_020c0e60();
                    func_02094510(arg0);
                    return;
            }
        }
    } else {
        func_020c0cc4();
        func_020c0d20(M2C_FIELD(arg0, s32 *, 0x2D4), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8),
                      0xC000);
        func_020c0e60();
        func_02094510(arg0);
    }
}
