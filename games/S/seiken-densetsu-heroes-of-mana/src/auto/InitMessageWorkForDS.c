/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK MIi_CpuClear16(M2C_UNK, void *, s32);       /* extern */
void *OS_AllocFromHeap(M2C_UNK, M2C_UNK, s32);         /* extern */
M2C_UNK ReadFontheaderAndHaba(M2C_UNK, void *);       /* extern */
M2C_UNK SetUpStringReadHeaderPos();                      /* extern */
extern void *gMessage;

void InitMessageWorkForDS(void) {
    void *messageSystem;

    messageSystem = OS_AllocFromHeap(0, -1, 0x47c);
    gMessage      = messageSystem;
    MIi_CpuClear16(0, messageSystem, 0x47c);
    M2C_FIELD(gMessage, void **, 0xBC) = OS_AllocFromHeap(0, -1, 0x800);
    MIi_CpuClear16(0, M2C_FIELD(gMessage, void **, 0xBC), 0x800);
    M2C_FIELD(gMessage, void **, 0x18C) = OS_AllocFromHeap(0, -1, 0x800);
    MIi_CpuClear16(0, M2C_FIELD(gMessage, void **, 0x18C), 0x800);
    M2C_FIELD(gMessage, s16 *, 0x366) = 0;
    ReadFontheaderAndHaba(0, gMessage + 0x1A8);
    ReadFontheaderAndHaba(1, gMessage + 0x1C8);
    ReadFontheaderAndHaba(2, gMessage + 0x1E8);
    SetUpStringReadHeaderPos();
}
