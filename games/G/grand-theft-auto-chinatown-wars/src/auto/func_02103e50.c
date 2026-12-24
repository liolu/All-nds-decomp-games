/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02120cf8();
s32 func_021095c4();
void func_02120e50();
void func_02103e50(s32 arg0) {
    u32 temp_r0_2;
    u8 temp_r0;

    if ((arg0 != 0) && (func_02120cf8(arg0), (M2C_FIELD(arg0, s32 *, 0xB4) == 0))) {
        temp_r0 = M2C_FIELD((void *) func_021095c4(), u8 *, 0x15);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
            case 1:                                     /* switch 1 */
                temp_r0_2 = M2C_FIELD((void *) func_021095c4(), u32 *, 0x1A0);
                switch (temp_r0_2) {                    /* switch 2 */
                    case 1:                                 /* switch 2 */
                    case 2:                                 /* switch 2 */
                    case 3:                                 /* switch 2 */
                    case 4:                                 /* switch 2 */
                    case 6:                                 /* switch 2 */
                    case 11:                                /* switch 2 */
                        func_02120e50(M2C_FIELD((void *) func_021095c4(), s32 *, 0x10));
                        return;
                }
                break;
            case 2:                                     /* switch 1 */
                if (M2C_FIELD((void *) func_021095c4(), s32 *, 0x1A0) == 0xB) {
                    func_02120e50(M2C_FIELD((void *) func_021095c4(), s32 *, 0x10));
                }
                break;
        }
    } else {
    }
}
