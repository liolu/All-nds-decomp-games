#include "m2c.h"

s32 func_02006830();
void func_020c05bc();
void func_020c0458();
void func_020c03e8();
void func_02092d54();
extern s32 data_020fd6d0;
extern M2C_UNK data_020fda08;

void func_02092bc4(void *arg0) {

    if (func_02006830(&data_020fda08) == 2) {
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
                    func_020c05bc();
                    func_020c0458(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x8000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x8000, 0x4000);
                    func_020c03e8();
                    func_02092d54(arg0);
                    data_020fd6d0 = M2C_FIELD(arg0, s32 *, 0x2D4);
                    return;
            }
        } else {
            switch (M2C_FIELD(arg0, s32 *, 0x330)) {                      /* switch 2; irregular */
                case 0:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 1;
                    func_020c05bc();
                    func_020c0458(M2C_FIELD(arg0, s32 *, 0x2D4),
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8), 0x4000);
                    func_020c03e8();
                    return;
                case 1:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 2;
                    func_020c05bc();
                    func_020c0458(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x4000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x4000, 0x4000);
                    func_020c03e8();
                    return;
                case 2:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x330) = 0;
                    func_020c05bc();
                    func_020c0458(M2C_FIELD(arg0, s32 *, 0x2D4) + 0x8000,
                                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8) + 0x8000, 0x4000);
                    func_020c03e8();
                    func_02092d54(arg0);
                    return;
            }
        }
    } else {
        func_020c05bc();
        func_020c0458(M2C_FIELD(arg0, s32 *, 0x2D4), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2E8),
                      0xC000);
        func_020c03e8();
        func_02092d54(arg0);
    }
}
