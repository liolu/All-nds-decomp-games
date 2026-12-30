/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
#include "ov123_state.h"

s32 AOSS_Memset(s32 *, s32, s32);
extern s32 sAossError;
extern M2C_UNK sAossApMac;
extern AossContext sAossContext;

void AOSS_DataInit(AossClientParam *config) {
    AOSS_Memset(&sAossApMac, 0, 8);
    sAossError = 1;
    AOSS_Memset(&(*(M2C_UNK *) &sAossContext), 0, 0x1C);
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s32 *, 0)    = (s32) (((u8 *) config) + 6);
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s32 *, 4)    = config->nameLen;
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s32 *, 8)    = (M2C_FIELD(config, u16 *, 0) & 0xF);
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), u8 *, 0x19)  = (u8) config->body;
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s32 *, 0xC)  = 0;
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s32 *, 0x10) = 0xC0A80B01;
    M2C_FIELD(&(*(M2C_UNK *) &sAossContext), s8 *, 0x18)  = 0;
}
