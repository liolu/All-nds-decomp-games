/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 type : 4;
    u32 b4 : 4;
    u32 p8 : 5;
    u32 b17 : 4;
    u32 rest : 15;
    u32 f4;
} ShisetuEnt;

typedef struct {
    u8 pad0[0x21c];
    ShisetuEnt ent[8];
    u32 p0 : 13;
    u32 b17 : 4;
    u32 prest : 15;
    u8 pad260[0x2c0 - 0x260];
    u16 l0 : 9;
    u16 lim : 5;
    u16 l14 : 2;
    u8 pad2c2[0x2d0 - 0x2c2];
} ShipMap;

typedef struct {
    u16 l0 : 9;
    u16 lim : 5;
    u16 l14 : 2;
} LimEnt;

typedef struct {
    u8 pad0[0x28];
    ShipMap *maps;
} GameWork;

typedef struct {
    u32 p0 : 13;
    u32 w : 4;
    u32 p17 : 5;
    u32 page : 5;
    u32 p27 : 5;
    u32 state : 5;
    u32 b5 : 5;
    u32 b10 : 5;
    u32 p15 : 4;
    u32 fac : 4;
    u32 sel : 4;
    u32 p27b : 5;
    u8 pad8[4];
    u16 id;
    u16 fe;
    u8 pad10[0x30 - 0x10];
    u8 f30;
    u8 f31;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 pad35[0x364 - 0x35];
    u32 f364[1];
} ShipUI;

typedef struct {
    u8 pad0[4];
    u32 p0 : 17;
    u32 b17 : 1;
    u32 p18 : 8;
    u32 b27 : 4;
    u32 p31 : 2;
    u8 pad8[8];
    u32 q0 : 18;
    u32 q18 : 8;
    u32 q26 : 2;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 q30 : 2;
    u8 pad14[0xfc - 0x14];
    void (*fp)(s32 a);
} EffWork;

extern ShipUI *gShipScreen;
extern GameWork *gGameData;
extern u8 gMakeUnitTable[];
extern u8 data_ov109_020e534c[];
extern EffWork *gBattle;

void Ring_SoundEffect(s32 se);
void PutOffButton(void);
void SetFactoryMakeInWorld(s32 a, s32 b);
void SetUpFactoryData(s32 a, s32 b);
void changeShisetuPosBoard(s32 a);
void SetCarismaUnitRelifeInWorld(s32 a, u32 b);
void PutNowCanMakeUnitKazu(void);
s32 GetShisetuNo(s32 a);
s32 GetNowUnitKazuByUnitType(ShipMap *m, s32 t);
s32 GetNowUnitKazu(ShipMap *m);
void DeleteCommonIconInShip(void);
void DeleteSecchiIconGaiaKazuKazu(void);
void DeleteShisetuUnitName(void);
void DeleteHelpInShip(void);
void DeleteIconListWinInShip(void);
void DeleteShisetuIcon(void);
void DeleteDeleteWinInShip(void);
void DeleteCancelButtonInShip(void);
void DeleteUnitStatusInShip(void);
void PutConfirmationInShip(s32 a, s32 b, s32 c);
void SetUnitMakeInWorld(s32 a, s32 b, s32 c);
void PutIconListWinInShip(void);
void PutSelUnitKazuIcon(void);
void DeleteShinjuHouseSel(void);
void VBlankIntrWaitInGame(void);
void SetUpEffectForCreate(s32 a, s32 b, s32 c);
void TrsGodbeastCallToChild(s32 a, s32 b);
void DeleteShisetuInShip(s32 a, s32 b);
void DeleteConfirmationInShip(void);
void PutCommonIconInShip(void);
void PutShisetuIcon(void);
void PutCancelButtonInShip(s32 id);
void PutShisetuUnitName(s32 a, s32 b);
void PutHelpInShip(s32 a, s32 b);
void PutDeleteWinInShip(void);
s32 checkMakeUnitKazuByRace(u32 idx);
s32 checkMakeUnitKazu(void);
void PutListUnitIcon(s32 k);
void PutListRelifeIcon(void);
void PutShinjuHouseSel(void);

s32 LeaveTouchPanelActionInShip(void) {
    s32 ret;
    s32 q;
    s32 err;
    s32 k;
    s32 n;
    u32 page;
    s32 lim;
    ShipMap *map;

    ret = 0;
    err = 0;
    switch (gShipScreen->id) {
        case 0xff06:
            if (gShipScreen->page != 0) {
                gShipScreen->page = gShipScreen->page - 1;
                gShipScreen->b5   = 3;
                gShipScreen->fe   = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            ret = 1;
            break;
        case 0xff07:
            n = 6;
            if (gShipScreen->state == 0xe) {
                n = 5;
            }
            page = gShipScreen->page;
            if (n + page < gShipScreen->f364[0]) {
                gShipScreen->page = page + 1;
                gShipScreen->b5   = 2;
                gShipScreen->fe   = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            ret = 1;
            break;
        case 0xff65:
            if (gShipScreen->state == 4) {
                Ring_SoundEffect(0x66);
                SetFactoryMakeInWorld(gShipScreen->f31, gShipScreen->fac - 1);
                SetUpFactoryData(gShipScreen->fac - 1, gShipScreen->f31);
                changeShisetuPosBoard(ret);
                gShipScreen->f31 = ret;
                gShipScreen->f34 = ret;
            } else if (gShipScreen->state == 0xb) {
                Ring_SoundEffect(0x66);
                SetCarismaUnitRelifeInWorld(gShipScreen->fac - 1, gShipScreen->f364[gShipScreen->sel]);
                PutNowCanMakeUnitKazu();
            } else if (gShipScreen->state == 5 || gShipScreen->state == 0xe) {
                k = GetShisetuNo(gShipScreen->fac - 1);
                if (k != -1 && gMakeUnitTable[k] != 0) {
                    map = &gGameData->maps[gShipScreen->w];
                    lim = ((LimEnt *) ((u8 *) map + 0x2c0))[gMakeUnitTable[k]].lim;
                    if (lim != 0 && GetNowUnitKazuByUnitType(map, gMakeUnitTable[k]) >= lim) {
                        ret = 0x1a;
                    }
                }
                if (ret == 0) {
                    if (GetNowUnitKazu(&gGameData->maps[gShipScreen->w]) >= 0x19) {
                        ret = 0x19;
                    }
                }
                if (ret != 0) {
                    DeleteCommonIconInShip();
                    DeleteSecchiIconGaiaKazuKazu();
                    DeleteShisetuUnitName();
                    DeleteHelpInShip();
                    DeleteIconListWinInShip();
                    DeleteShisetuIcon();
                    DeleteDeleteWinInShip();
                    DeleteCancelButtonInShip();
                    DeleteUnitStatusInShip();
                    PutOffButton();
                    PutConfirmationInShip(7, ret, 1);
                    gShipScreen->state = 0xd;
                    ret                = 1;
                    gShipScreen->f30   = k + 10;
                    break;
                }
                SetUnitMakeInWorld(gShipScreen->fac - 1, gShipScreen->f33, gShipScreen->f34);
                Ring_SoundEffect(0x66);
                PutNowCanMakeUnitKazu();
            }
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteUnitStatusInShip();
            gShipScreen->state = 0;
            PutOffButton();
            ret = 1;
            break;
        case 0xff0a:
        case 0xff0b:
        case 0xff0c:
        case 0xff0d:
        case 0xff0e:
        case 0xff0f:
        case 0xff10:
        case 0xff11:
        case 0xff12:
        case 0xff13:
        case 0xff14:
        case 0xff15:
        case 0xff16:
        case 0xff17:
        case 0xff18:
        case 0xff19:
            ret              = 1;
            gShipScreen->f31 = gShipScreen->id - 0xff0a;
            break;
        case 0xff26:
        case 0xff27:
        case 0xff28:
        case 0xff29:
        case 0xff2a:
        case 0xff2b:
        case 0xff2c:
        case 0xff2d:
        case 0xff2e:
            ret              = 1;
            gShipScreen->f34 = gShipScreen->id - 0xff26;
            break;
        case 0xff1c:
        case 0xff1d:
        case 0xff1e:
        case 0xff1f:
        case 0xff20:
        case 0xff21:
        case 0xff22:
        case 0xff23:
            if (gShipScreen->sel == 0) {
                break;
            }
            Ring_SoundEffect(0x66);
            gShipScreen->f32 = gShipScreen->sel - 1;
            ret              = 1;
            gShipScreen->f33 = gShipScreen->f364[gShipScreen->sel];
            DeleteIconListWinInShip();
            if (gShipScreen->state != 0xb) {
                gShipScreen->state = 0xe;
                PutIconListWinInShip();
                PutSelUnitKazuIcon();
            }
            break;
        case 0xff6f:
        case 0xff70:
            gShipScreen->state = 1;
            ret                = 1;
            Ring_SoundEffect(0x66);
            break;
        case 0xff01:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            k = GetShisetuNo(gShipScreen->fac - 1);
            if (k != -1) {
                DeleteCommonIconInShip();
                PutConfirmationInShip(7, k + 2, 0);
                gShipScreen->state = 7;
            } else {
                gShipScreen->state = 0;
            }
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff6a:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(ret);
            gShipScreen->state = 0;
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff68:
            DeleteShinjuHouseSel();
            DeleteCancelButtonInShip();
            DeleteCommonIconInShip();
            PutConfirmationInShip(7, gGameData->maps[gShipScreen->w].b17 + 0x11, ret);
            gShipScreen->state = 0xc;
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff34:
            if (gShipScreen->state == 0xc) {
                k = GetShisetuNo(gShipScreen->fac - 1);
                if (k == 8) {
                    SetUpEffectForCreate(gShipScreen->fac - 1, data_ov109_020e534c[gGameData->maps[gShipScreen->w].ent[k].b17],
                                         2);
                    gBattle->b27 = gGameData->maps[gShipScreen->w].ent[k].b17 + 1;
                    if (gBattle->fp != NULL) {
                        gBattle->fp(gGameData->maps[gShipScreen->w].ent[k].b17);
                    }
                    if (gBattle->b29 && !gBattle->b28) {
                        TrsGodbeastCallToChild(gBattle->q18, gBattle->b27);
                    }
                    gShipScreen->b5 = 0x11;
                    gShipScreen->fe = 0x5a;
                    if (!gBattle->b29 || !gBattle->b28) {
                        gBattle->b17 = 1;
                    }
                }
            } else if (gShipScreen->state == 7) {
                DeleteShisetuInShip(gShipScreen->w, gShipScreen->fac);
            }
        case 0xff35:
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(0);
            DeleteConfirmationInShip();
            PutCommonIconInShip();
            gShipScreen->state = 0;
            ret                = 1;
            Ring_SoundEffect(0x66);
            if (gShipScreen->f30 != 0) {
                k                = gShipScreen->f30 - 10;
                gShipScreen->f30 = 0;
                if (k != -1) {
                    DeleteCommonIconInShip();
                    PutConfirmationInShip(7, k + 2, 0);
                    gShipScreen->fac   = gGameData->maps[gShipScreen->w].ent[k].b4 + 1;
                    gShipScreen->state = 7;
                } else {
                    gShipScreen->state = 0;
                }
            }
            break;
        case 0xff64:
            ret = 1;
            Ring_SoundEffect(0x66);
            if (gShipScreen->state != 0) {
                break;
            }
            q = GetShisetuNo(gShipScreen->fac - 1);
            if (q == -1) {
                gShipScreen->state = 4;
                PutIconListWinInShip();
                PutShisetuIcon();
                PutCancelButtonInShip(0xff6a);
                break;
            }
            if (gGameData->maps[gShipScreen->w].ent[q].type == 1 || gGameData->maps[gShipScreen->w].ent[q].type == 3) {
                if (q >= 8) {
                    q += gGameData->maps[gShipScreen->w].ent[q].b17;
                }
                PutShisetuUnitName(9, q);
                PutHelpInShip(10, q);
                PutDeleteWinInShip();
                PutCancelButtonInShip(0xff6a);
                gShipScreen->state = 6;
                break;
            }
            switch (q) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 5:
                case 7:
                    if (checkMakeUnitKazuByRace(q) == 0) {
                        err = 0x1a;
                    }
                    if (checkMakeUnitKazu() == 0) {
                        err = 0x19;
                    }
                    if (err != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, err, 1);
                        gShipScreen->state = 0xd;
                        ret                = 1;
                        gShipScreen->f30   = q + 10;
                        break;
                    }
                    PutShisetuUnitName(9, q);
                    PutIconListWinInShip();
                    PutListUnitIcon(q);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 5;
                    break;
                case 4:
                    PutShisetuUnitName(9, 4);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    PutHelpInShip(10, 4);
                    gShipScreen->state = 0xa;
                    break;
                case 6:
                    if (checkMakeUnitKazu() == 0) {
                        err = 0x1c;
                    }
                    if (err != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, err, 1);
                        gShipScreen->state = 0xd;
                        ret                = 1;
                        gShipScreen->f30   = q + 10;
                        break;
                    }
                    PutShisetuUnitName(9, q);
                    PutHelpInShip(10, q);
                    PutIconListWinInShip();
                    PutListRelifeIcon();
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 0xb;
                    break;
                case 8:
                    PutShinjuHouseSel();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 8;
                    break;
            }
            break;
    }
    gShipScreen->id  = 0xffff;
    gShipScreen->b10 = 0;
    return ret;
}
