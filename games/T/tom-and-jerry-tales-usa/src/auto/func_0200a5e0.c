#include "m2c.h"

M2C_UNK GX_DispOn();
M2C_UNK GX_SetGraphicsMode(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0204c238(M2C_UNK);
M2C_UNK GX_SetBankForBG(M2C_UNK);
M2C_UNK GX_SetBankForOBJ(M2C_UNK);
M2C_UNK GX_SetBankForTex(M2C_UNK);
M2C_UNK GX_SetBankForTexPltt(M2C_UNK);
M2C_UNK GX_SetBankForSubBG(M2C_UNK);
M2C_UNK GX_SetBankForSubOBJ(M2C_UNK);

void func_0200a5e0(void) {
    *(s32 *) 0x04001000 |= 0x10000;
    GX_DispOn();
    *(u16 *) 0x04000304 &= ~0x8000;
    GX_SetGraphicsMode(1, 0, 1);
    func_0204c238(0);
    GX_SetBankForBG(0x10);
    GX_SetBankForOBJ(0x40);
    GX_SetBankForTex(0xB);
    GX_SetBankForTexPltt(0x20);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(0x100);
}
