#include "m2c.h"
typedef struct ConfigWord {
    u32 unk_0_0 : 9;
    u32 unk_0_9 : 1;
    u32 unk_0_10 : 2;
    u32 unk_0_12 : 20;
} ConfigWord;
typedef struct ButtonWord {
    u32 pressedButton : 8;
    u32 unk_8 : 24;
} ButtonWord;
typedef struct PageWord {
    u32 unk_0 : 8;
    u32 mode : 8;
    u32 idx : 8;
    u32 pressedSlotButton : 8;
} PageWord;
typedef struct InputFlags {
    u32 pressedPageButton : 8;
    u32 pressedOptionButton : 8;
    u32 popupOpen : 1;
    u32 flag : 1;
    u32 unk_12 : 1;
    u32 unk_13 : 1;
    u32 button40Pressed : 1;
    u32 unk_15 : 1;
    u32 openType : 2;
    u32 confirmChoice : 2;
    u32 unk_1A : 1;
    u32 unk_1B : 5;
} InputFlags;
typedef struct OptionView {
    ConfigWord config;
    u8 unk_4[0x10 - 4];
    ButtonWord scroll;
    u8 unk_14[0x448 - 0x14];
    s32 unk_448;
    u8 unk_44C[0xc90 - 0x44c];
    s32 slotTextTile;
    s32 headerTextTile;
    PageWord page;
    InputFlags input;
} OptionView;
void Option_ResetScrollbar(void *);
s32 CheckSavePossible(void);
s32 Option_DrawMessageSprites(s32, s32, s32, s32, s32, void *);
void Option_EnterPage(void);
void Option_LoadConfigFromGame(void);
void Option_SetSaveWaitCallback(void *);
extern u8 sOptionSaveScrollbar[];
extern OptionView sOptionConfig;
extern u8 sOptionSaveSlotTextSprites[];
extern u8 sOptionHeaderTextSprites[];
extern u8 Option_RedrawDuringSave[];

void Option_InitState(void) {
    Option_ResetScrollbar(sOptionSaveScrollbar);
    sOptionConfig.scroll.pressedButton      = 0x34;
    sOptionConfig.input.popupOpen           = 0;
    sOptionConfig.input.flag                = 1;
    sOptionConfig.input.unk_12              = 1;
    sOptionConfig.input.unk_13              = 0;
    sOptionConfig.input.unk_15              = 0;
    sOptionConfig.page.idx                  = 0x34;
    sOptionConfig.page.pressedSlotButton    = 0x34;
    sOptionConfig.input.pressedPageButton   = 0x34;
    sOptionConfig.input.pressedOptionButton = 0;
    sOptionConfig.input.unk_1A              = 0;
    if (CheckSavePossible() != 0) {
        sOptionConfig.page.mode      = 1;
        sOptionConfig.unk_448        = 0x7c0;
        sOptionConfig.headerTextTile = Option_DrawMessageSprites(0x30, 0x10, 3, 0, 0, sOptionHeaderTextSprites);
        sOptionConfig.slotTextTile   = Option_DrawMessageSprites(0x64, 0, 7, 0, 0, sOptionSaveSlotTextSprites);
    } else {
        if (sOptionConfig.input.openType == 0) {
            *(u32 *) &sOptionConfig.page = (*(u32 *) &sOptionConfig.page & ~0xff00) | 0x1800;
            Option_EnterPage();
        } else {
            *(u32 *) &sOptionConfig.page = (*(u32 *) &sOptionConfig.page & ~0xff00) | 0x400;
            Option_EnterPage();
        }
    }
    Option_LoadConfigFromGame();
    if (sOptionConfig.config.unk_0_9) {
        sOptionConfig.config.unk_0_10 = 1;
    } else {
        sOptionConfig.config.unk_0_10 = 0;
    }
    Option_SetSaveWaitCallback(Option_RedrawDuringSave);
}
