/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

void func_0210ad1c(void **arg0, Obj *arg1) {
    Unk2 *var_r0;
    Unk1 *var_r2;

    if (arg0 == NULL) {
        return;
    }
    var_r2 = (Unk1 *) (*arg0);
    if (var_r2 == NULL) {
        arg1->unk_08 = NULL;
        *arg0        = arg1;
        return;
    }
    var_r0 = (Unk2 *) (var_r2->unk_08);
    if (var_r0 != NULL) {
        do {
            var_r2 = (Unk1 *) var_r0;
            var_r0 = (Unk2 *) (var_r0->unk_08);
        } while (var_r0 != NULL);
    }
    arg1->unk_08   = var_r0;
    var_r2->unk_08 = arg1;
}
