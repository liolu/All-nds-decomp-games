/* compiler: 1.2/sp4 */
#include "hwregs.h"
#include "m2c.h"

void GX_SetBankForBG(s32);
void GX_SetBankForOBJ(s32);
void GX_SetGraphicsMode(s32, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GX_SetBankForSubBG(s32);
void GX_SetBankForSubOBJ(s32);
void GXS_SetGraphicsMode(s32);
void DWCi_FNTlInit(void);
void DWCi_OBJlInit(void);
void DWCi_OVRlInit(void);
void WifiSetupOam_Init(void);
void GX_DispOn(void);
void GX_VBlankIntr(s32);

static inline void SubPlane(s32 p) {
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | (p << 8);
}
static inline void SubWnd(s32 p) {
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0xe000) | (p << 13);
}

void WifiSetupApp_InitDisplay(void) {
    GX_VBlankIntr(0);
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetGraphicsMode(1, 0, 0);
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0x1f00;
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0xe000;
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & 0xffcfffef) | 0x200010;
    *(volatile u16 *) REG_BG0CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG1CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG2CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG3CNT_ADDR &= ~0x40;
    *(volatile u32 *) REG_BG0OFS_ADDR = 0;
    *(volatile u32 *) REG_BG1OFS_ADDR = 0;
    *(volatile u32 *) REG_BG2OFS_ADDR = 0;
    *(volatile u32 *) REG_BG3OFS_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x3f, 0x10);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    SubPlane(0);
    SubWnd(0);
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & 0xffcfffef) | 0x10;
    *(volatile u16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR &= ~0x40;
    *(volatile u32 *) REG_DB_BG0OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG1OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG2OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG3OFS_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x3f, 0x10);
    *(volatile u16 *) REG_BG0CNT_ADDR    = (*(volatile u16 *) REG_BG0CNT_ADDR & 0x43) | 0xc00;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & 0x43) | 0xd08;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & 0x43) | 0xe10;
    *(volatile u16 *) REG_BG3CNT_ADDR    = (*(volatile u16 *) REG_BG3CNT_ADDR & 0x43) | 0xf10;
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0xc00;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0xd00;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR = (*(volatile u16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0xe00;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0xf00;
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0x38000000;
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0x7000000;
    *(volatile u16 *) REG_POWCNT_ADDR &= ~0x8000;
    DWCi_FNTlInit();
    DWCi_OBJlInit();
    DWCi_OVRlInit();
    WifiSetupOam_Init();
    GX_DispOn();
    *(volatile u32 *) REG_DB_DISPCNT_ADDR |= 0x10000;
    GX_VBlankIntr(1);
}
