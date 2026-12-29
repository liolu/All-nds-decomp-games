/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    s32 unk_53c;
    u8 unk_540[0x20];
    s32 unk_560;
    u8 unk_564[0x4];
    void *unk_568;
} Obj;

s32 func_020ed908(void *);                          /* extern */
u32 func_020ed920(void *);                          /* extern */
M2C_UNK func_02105528();                            /* extern */

void func_020054e4(void) {
    if (((Obj *) data_02137264)->unk_53c == 0) {
        ((Obj *) data_02137264)->unk_560 = 4;
        if (func_020ed920(data_02137264 + 0x550) > 0x68000U) {
            func_02105528();
        }
        ((Obj *) data_02137264)->unk_568 = (void *) (data_02137264 + 0x20F64);
        ((Obj *) data_02137264)->unk_53c = func_020ed908(data_02137264 + 0x550);
    }
}
