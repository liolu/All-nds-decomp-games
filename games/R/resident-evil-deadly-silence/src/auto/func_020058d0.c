/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

M2C_UNK func_020e5f4c(M2C_UNK);                     /* extern */
M2C_UNK func_02101c5c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_021021f0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_021046d4(void *, M2C_UNK);             /* extern */

void func_020058d0(void) {
    if (data_02137264 != NULL) {
        if (((Obj *) data_02137264)->unk_02 != 0) {
            func_021046d4(data_02137264 + 0x8BF64, 0x200);
            func_021021f0(data_02137264 + 0x8BF64, 0, 0x200);
            func_021046d4(data_02137264 + 0x8C164, 0xC000);
            func_02101c5c(data_02137264 + 0x8C164, 0, 0xC000);
            ((Obj *) data_02137264)->unk_02 = 0U;
        }
        func_020e5f4c(0);
    }
}
