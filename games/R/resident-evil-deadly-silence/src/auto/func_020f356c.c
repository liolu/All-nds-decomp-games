/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    void *unk_0c;
} Obj;

s32 func_020f356c(void **arg0, void **arg1, s32 arg2, s32 arg3) {
    Obj *temp_lr;
    Unk1 *temp_r1;

    temp_lr = (Obj *) (*arg1);
    if (temp_lr != NULL) {
        *arg1 = temp_lr->unk_0c;
    }
    if (temp_lr != NULL) {
        temp_lr->unk_00 = arg2;
        temp_lr->unk_04 = arg3;
        temp_lr->unk_08 = 0;
        temp_lr->unk_0c = NULL;
        temp_r1         = (Unk1 *) (*arg0);
        if (temp_r1 != NULL) {
            temp_r1->unk_08 = temp_lr;
        }
        temp_lr->unk_0c = (void *) *arg0;
        temp_lr->unk_08 = 0;
        *arg0           = temp_lr;
        return 1;
    }
    return 0;
}
