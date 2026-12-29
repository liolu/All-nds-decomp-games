/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91;
} Obj;

void func_0208358c(void *, u32);
void func_020835ec(void *);
void func_02083670(void);
void func_02083748(void);

void func_020838ec(void **arg0) {
    Obj *temp_r3;

    switch (M2C_FIELD(*arg0, u8 *, 0x90)) {
        case 0:
            func_02083748();
            break;
        case 1:
            func_02083670();
            temp_r3 = (Obj *) (*arg0);
            if (temp_r3->unk_91 == 5) {
                temp_r3->unk_90 = 2U;
                func_0208358c(arg0, 0xA);
            }
            break;
        case 2:
            func_020835ec(arg0);
            break;
        case 3:
            break;
        default:
            func_020835ec(arg0);
            break;
    }
}
