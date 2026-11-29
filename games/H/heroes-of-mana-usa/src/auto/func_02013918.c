#include "m2c.h"

extern M2C_UNK data_0203a5bc;
extern M2C_UNK data_0203a5d4;

M2C_UNK func_0200fa98();
void func_0200faac(s32 arg0);
s32 func_02012fb8(void *arc);
void func_02013054(void *arc);

u32 func_02013918(u32 dma) {
    s32 saved;
    s32 old;
    s32 suspended;

    saved                                 = func_0200fa98();
    old                                   = M2C_FIELD(&data_0203a5bc, s32 *, 0x4);
    suspended                             = func_02012fb8(&data_0203a5d4);
    M2C_FIELD(&data_0203a5bc, s32 *, 0x4) = dma;
    if (suspended != 0) {
        func_02013054(&data_0203a5d4);
    }
    func_0200faac(saved);
    return old;
}
