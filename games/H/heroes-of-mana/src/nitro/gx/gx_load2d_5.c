#include "engine.h"
#include "m2c.h"

void GX_SetBankForBGExtPltt(s32);
void MI_WaitDma(s32);
extern s32 GXi_DmaId;
extern s32 sSubBGExtPltt;
s32 GX_ResetBankForOBJExtPltt();

void GX_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForBGExtPltt(M2C_FIELD(&sSubBGExtPltt, s32 *, 0x14));
    M2C_FIELD(&sSubBGExtPltt, s32 *, 0x14) = 0;
    M2C_FIELD(&sSubBGExtPltt, s32 *, 0x10) = 0;
    M2C_FIELD(&sSubBGExtPltt, s32 *, 0xC)  = 0;
}

void GX_BeginLoadOBJExtPltt(void) {
    s32 bank;

    bank                                = GX_ResetBankForOBJExtPltt();
    M2C_FIELD(&sSubBGExtPltt, s32 *, 8) = bank;
    switch (bank) {
        case 0x0:
            return;
        case 0x40:
            M2C_FIELD(&sSubBGExtPltt, s32 *, 4) = 0x06894000;
            return;
        case 0x20:
            M2C_FIELD(&sSubBGExtPltt, s32 *, 4) = 0x06890000;
            return;
    }
}
