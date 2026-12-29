/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

M2C_UNK func_02077264(void *);                      /* extern */

void func_0207729c(void **arg0) {
    Obj *temp_r2;

    temp_r2 = (Obj *) (*arg0);
    *arg0   = NULL;
    if (temp_r2 != NULL) {
        temp_r2->unk_02 = (u8) (temp_r2->unk_02 - 1);
        if (temp_r2->unk_02 == 0) {
            func_02077264(temp_r2);
        }
    }
}
