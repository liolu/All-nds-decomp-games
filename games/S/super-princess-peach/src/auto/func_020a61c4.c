/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02009cdc(M2C_UNK);                     /* extern */
void *func_0200cbdc(M2C_UNK);                       /* extern */
M2C_UNK func_0207fb44(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02090348(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020a60f8(void *);                      /* extern */
extern M2C_UNK data_0215a448;
extern M2C_UNK data_0215b924;

void func_020a61c4(void *arg0) {
    u32 temp_r6;
    void *temp_r0;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18) & 0xF0000000;
    temp_r0 = func_0200cbdc(0x810);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a448;
        M2C_FIELD(temp_r0, s8 *, 4)       = 0;
        M2C_FIELD(temp_r0, s16 *, 6)      = 0;
        M2C_FIELD(temp_r0, s16 *, 8)      = 0;
        M2C_FIELD(temp_r0, s16 *, 0xA)    = 0;
        func_02090348(temp_r0 + 0xC, 0, 0x800);
        M2C_FIELD(temp_r0, void **, 0x80C) = (void *) (temp_r0 + 0xC);
    }
    M2C_FIELD(arg0, void **, 0xF21C) = temp_r0;
    func_02009cdc(0x7C0);
    func_0207fb44(&data_0215b924, 0xDB);
    switch (temp_r6) {                              /* irregular */
        case 0x10000000:
            M2C_FIELD(arg0, s8 *, 0xF220) = 1;
            break;
        case 0x20000000:
            M2C_FIELD(arg0, s8 *, 0xF221)                        = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xF21C), s8 *, 4) = 0;
            break;
        case 0x40000000:
            M2C_FIELD(arg0, s8 *, 0xF221)                        = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xF21C), s8 *, 4) = 1;
            break;
        case 0x80000000:
            M2C_FIELD(arg0, s8 *, 0xF221)                        = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xF21C), s8 *, 4) = 2;
            break;
    }
    func_020a60f8(arg0);
}
