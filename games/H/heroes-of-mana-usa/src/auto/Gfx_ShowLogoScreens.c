#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 fileNo : 8;
    u32 mode : 2;
    u32 fadeIn : 2;
    u32 fadeOut : 2;
    u32 unk_0_14 : 18;
} LogoScreen;
typedef struct {
    LogoScreen screens[2];
    u32 turnDisplayOn : 1;
    u32 waitFrames : 12;
    u32 unk_8_13 : 19;
} LogoScreens;
typedef struct {
    s32 group;
    s32 kind;
    s32 fileNo;
    s32 unk_C;
} SkanaRequest;

extern void GX_SetBankForBG(s32);
extern void GX_SetGraphicsMode(s32, s32, s32);
extern void GX_SetBankForBGExtPltt(s32);
extern void GX_SetBankForSubBG(s32);
extern void GXS_SetGraphicsMode(s32);
extern void GX_SetBankForSubBGExtPltt(s32);
extern void *File_LoadSkanaEntryLz(s32, SkanaRequest *, s32 *);
extern void *File_LoadSkanaEntry(s32, SkanaRequest *, s32 *);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void GXx_SetMasterBrightness_(s32, s32);
extern void GX_DispOn(void);
extern void Sys_WaitLidOpen(void);
extern void VBlankIntrWait(void);

void Gfx_ShowLogoScreens(LogoScreens *config) {
    s32 imageSize;
    s32 paletteSize;
    s32 charSize;
    s32 screenSize;
    s32 paletteSize2;
    SkanaRequest charReq;
    SkanaRequest paletteReq;
    SkanaRequest bmpCharReq;
    SkanaRequest bmpScreenReq;
    SkanaRequest bmpPaletteReq;
    u16 *charVram;
    u16 *paletteVram;
    u16 *screenVram;
    u16 *screenEntry;
    void *file;
    s32 i;
    s32 brightness;
    s32 fileNo;
    s32 level;
    s32 m;

    *(volatile u16 *) REG_POWCNT_ADDR &= ~0x8000;
    for (i = 0; i < 2; i++) {
        fileNo = config->screens[i].fileNo;
        if (fileNo == 0xFF) {
            continue;
        }
        switch (config->screens[i].mode) {
            case 0:
                switch (i) {
                    case 0:
                        GX_SetBankForBG(1);
                        GX_SetGraphicsMode(1, 3, 0);
                        *(volatile u16 *) REG_BG3CNT_ADDR = (*(volatile u16 *) REG_BG3CNT_ADDR & 0x43) | 0x810 | 0x4000;
                        GX_SetBankForBGExtPltt(0);
                        *(volatile s32 *) REG_DISPCNT_ADDR = (*(volatile s32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x800;
                        charVram                           = (u16 *) 0x6010000;
                        screenVram                         = (u16 *) 0x6004000;
                        paletteVram                        = (u16 *) HW_BG_PLTT;
                        break;
                    case 1:
                        GX_SetBankForSubBG(4);
                        GXS_SetGraphicsMode(3);
                        *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x810 | 0x4000;
                        GX_SetBankForSubBGExtPltt(0);
                        *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x800;
                        charVram                              = (u16 *) 0x6210000;
                        paletteVram                           = (u16 *) HW_DB_BG_PLTT;
                        screenVram                            = (u16 *) 0x6204000;
                }
                screenEntry = screenVram;
                for (level = 0; level < 0x400; level++) {
                    *screenEntry++ = level;
                }
                charReq.group  = 13;
                charReq.kind   = 0;
                charReq.fileNo = fileNo;
                file           = File_LoadSkanaEntryLz(3, &charReq, &imageSize);
                MIi_CpuCopy16(file, paletteVram, 0x200);
                if (file != 0) {
                    OS_FreeToHeap(0, -1, file);
                }
                *paletteVram      = 0;
                paletteReq.group  = 13;
                paletteReq.kind   = 1;
                paletteReq.fileNo = fileNo;
                file              = File_LoadSkanaEntryLz(3, &paletteReq, &paletteSize);
                MIi_CpuCopy16(file, charVram, 0x10000);
                if (file != 0) {
                    OS_FreeToHeap(0, -1, file);
                }
                break;
            case 1:
                switch (i) {
                    case 0:
                        GX_SetBankForBG(1);
                        GX_SetGraphicsMode(1, 0, 0);
                        *(volatile u16 *) REG_BG0CNT_ADDR = (*(volatile u16 *) REG_BG0CNT_ADDR & 0x43) | 0x810;
                        GX_SetBankForBGExtPltt(0);
                        *(volatile s32 *) REG_DISPCNT_ADDR = (*(volatile s32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x100;
                        charVram                           = (u16 *) 0x6010000;
                        screenVram                         = (u16 *) 0x6004000;
                        paletteVram                        = (u16 *) HW_BG_PLTT;
                        break;
                    case 1:
                        GX_SetBankForSubBG(4);
                        GXS_SetGraphicsMode(0);
                        *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0x810;
                        GX_SetBankForSubBGExtPltt(0);
                        *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x100;
                        charVram                              = (u16 *) 0x6210000;
                        paletteVram                           = (u16 *) HW_DB_BG_PLTT;
                        screenVram                            = (u16 *) 0x6204000;
                }
                bmpCharReq.group  = 13;
                bmpCharReq.kind   = 2;
                bmpCharReq.fileNo = fileNo;
                file              = File_LoadSkanaEntry(3, &bmpCharReq, &charSize);
                MIi_CpuCopy16(file, paletteVram, 0x200);
                if (file != 0) {
                    OS_FreeToHeap(0, -1, file);
                }
                *paletteVram        = 0;
                bmpScreenReq.group  = 13;
                bmpScreenReq.kind   = 4;
                bmpScreenReq.fileNo = fileNo;
                file                = File_LoadSkanaEntryLz(3, &bmpScreenReq, &screenSize);
                MIi_CpuCopy16(file, screenVram, 0x800);
                if (file != 0) {
                    OS_FreeToHeap(0, -1, file);
                }
                bmpPaletteReq.group  = 13;
                bmpPaletteReq.kind   = 3;
                bmpPaletteReq.fileNo = fileNo;
                file                 = File_LoadSkanaEntryLz(3, &bmpPaletteReq, &paletteSize2);
                MIi_CpuCopy16(file, charVram, 0x8000);
                if (file != 0) {
                    OS_FreeToHeap(0, -1, file);
                }
        }
    }
    if (config->turnDisplayOn) {
        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, 0x10);
        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, 0x10);
        GX_DispOn();
        *(volatile s32 *) REG_DB_DISPCNT_ADDR |= 0x10000;
    }
    for (brightness = 0x10; brightness >= 0; brightness--) {
        for (i = 0; i < 2; i++) {
            switch (config->screens[i].fadeIn) {
                case 0:
                    break;
                case 1:
                    if (i == 0) {
                        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -brightness);
                    } else {
                        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -brightness);
                    }
                    break;
                case 2:
                    if (i == 0) {
                        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, brightness);
                    } else {
                        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, brightness);
                    }
                    break;
            }
        }
        if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
            Sys_WaitLidOpen();
        }
        VBlankIntrWait();
    }
    for (i = 0; (u32) i <= config->waitFrames; i++) {
        if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
            Sys_WaitLidOpen();
        }
        VBlankIntrWait();
    }
    for (level = 0; level <= 0x10; level++) {
        for (i = 0; i < 2; i++) {
            switch (config->screens[i].fadeOut) {
                case 0:
                    break;
                case 1:
                    if (i == 0) {
                        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -level);
                    } else {
                        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -level);
                    }
                    break;
                case 2:
                    if (i == 0) {
                        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, level);
                    } else {
                        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, level);
                    }
                    break;
            }
        }
        if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
            Sys_WaitLidOpen();
        }
        VBlankIntrWait();
    }
}
