/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern s32 data_020df8b8;
extern M2C_UNK (*data_0210a94c)(u16, s32, u16);

void func_0201c558(void *arg0) {
    u16 temp_r0;

    if ((M2C_FIELD(arg0, u16 *, 2) == 0) && (temp_r0 = M2C_FIELD(arg0, u16 *, 4), (temp_r0 != 7))) {
        switch (temp_r0) {                          /* switch 1; irregular */
            case 21:                                    /* switch 1 */
                switch (data_020df8b8) {                /* switch 2; irregular */
                    case 3:                                 /* switch 2 */
                        if (data_0210a94c != NULL) {
                            data_0210a94c(M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0xC),
                                          M2C_FIELD(arg0, u16 *, 0x10));
                            return;
                        }
                        break;
                    case 4:                                 /* switch 2 */
                        if (data_0210a94c != NULL) {
                            data_0210a94c(0U, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
                            return;
                        }
                        break;
                }
                break;
            case 9:                                     /* switch 1 */
                switch (data_020df8b8) {                /* switch 3; irregular */
                    case 3:                                 /* switch 3 */
                        if (data_0210a94c != NULL) {
                            data_0210a94c(M2C_FIELD(arg0, u16 *, 0x12), 0, 0U);
                            return;
                        }
                        break;
                    case 4:                                 /* switch 3 */
                        if (data_0210a94c != NULL) {
                            data_0210a94c(0U, 0, 0U);
                        }
                        break;
                }
                break;
        }
    }
}
