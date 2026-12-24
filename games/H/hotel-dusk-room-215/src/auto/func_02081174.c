#include "m2c.h"

void func_02081174(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x18A) != 0) {
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x188);
        switch (temp_r1) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                M2C_FIELD((void *) 0x04000008, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3);
                M2C_FIELD((void *) 0x04000008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | 1);
                M2C_FIELD((void *) 0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 2);
                M2C_FIELD((void *) 0x04000008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | 3);
                break;
            case 1:                                     /* switch 1 */
                M2C_FIELD((void *) 0x04000008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | 3);
                M2C_FIELD((void *) 0x04000008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | 1);
                M2C_FIELD((void *) 0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 2);
                M2C_FIELD((void *) 0x04000008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | 3);
                break;
        }
        M2C_FIELD(arg0, u8 *, 0x18A) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x18E) == 0) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x18C);
    switch (temp_r1_2) {                            /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3);
            M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 1);
            M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 2);
            M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
            break;
        case 1:                                         /* switch 2 */
            M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
            M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 1);
            M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 2);
            M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
            break;
    }
    M2C_FIELD(arg0, u8 *, 0x18E) = 0U;
}
