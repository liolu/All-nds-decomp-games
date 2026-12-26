/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 p0[8];
    u32 r8_0 : 23;
    u32 f8_23 : 4;
    u32 r8_27 : 5;
    u32 rc_0 : 16;
    u32 fc_16 : 2;
    u32 rc_18 : 14;
    u8 p10[0x2c - 0x10];
    u16 h2c_0 : 1;
    u16 h2c_1 : 1;
    u16 h2c_r : 14;
    u8 p2e[0x38 - 0x2e];
    u8 u38;
    u8 p39[0x40 - 0x39];
    s32 w40;
    s32 w44;
    s32 w48;
    u8 p4c[0x60 - 0x4c];
    s8 c60;
    s8 c61;
    u8 p62[0x110 - 0x62];
} Obj;

typedef struct {
    u32 r0 : 30;
    u32 b30 : 1;
    u32 b31 : 1;
} Ptr4;

typedef struct {
    u8 p0[4];
    Ptr4 f4;
} PE8;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
} PEC;

typedef struct {
    PE8 *p;
    u8 pad[0x110 - 4];
} ObjE8;

typedef struct {
    PEC *p;
    u8 pad[0x110 - 4];
} ObjEC;

typedef struct {
    u8 p0[0x3e];
    u8 b3e_r : 7;
    u8 b3e_7 : 1;
    u8 p3f[0x72 - 0x3f];
    s16 h72;
} Cur;

typedef struct {
    u8 p0[8];
    Cur *p8;
} Sel;

typedef struct {
    u8 p0[0x28];
    s16 x;
    s16 y;
    u8 p2c[0x14a - 0x2c];
    u16 h14a;
} Tch;

typedef struct {
    u8 p0[0x10];
    u32 r10_0 : 6;
    u32 mode : 4;
    u32 r10_10 : 8;
    u32 unit : 8;
    u32 r10_26 : 6;
    u32 r14_0 : 15;
    u32 f14 : 5;
    u32 r14_20 : 12;
    u32 r18_0 : 18;
    u32 f18 : 2;
    u32 r18_20 : 12;
    u8 p1c[0x20 - 0x1c];
    u32 r20_0 : 14;
    u32 b20_14 : 1;
    u32 r20_15 : 17;
    u8 p24[0x1d0 - 0x24];
    s32 w1d0;
    u8 p1d4[0x1dd - 0x1d4];
    u8 b1dd;
    u8 p1de[0x27c - 0x1de];
    s32 w27c;
    s32 w280;
    s32 w284;
    u8 p288[0x438 - 0x288];
    s16 h438;
    s16 h43a;
    s16 h43c;
    u8 p43e[0x458 - 0x43e];
    s16 h458;
    s16 h45a;
    s32 w45c;
    u8 p460[0x78c - 0x460];
    s32 w78c;
    u8 p790[0x7ac - 0x790];
    u16 h7ac;
} Work;

s32 getComIcon(s32, s32, s32);
u16 getComIconRect(s32, s32, s32, u32, u32);
Obj *GetAooByUnitno(s32);
Obj *GetAooBySelectLittleNo(void);
void ResetUnitSelect(void);
void Ring_SoundEffect(s32);
void SetCameraObject(Obj *, s32);
void DeleteUnitStatusParam(void);
void SelectOneRace(s32);
void SetNow3Dhata(s32);
void SelectUnitInAreaMap(void);
void ChgIconButton(s32, s32);
void ChgYesNoButton(s32, s32);
void CloseNowInputScMode(void);
Obj *SearchXYforObj(u16, u16);
s32 SearchAXAZnowTouch(u16, u16);
void SetHataXYfor3D(void);
void setHataPat3D(s32, s32, s32);
void AreaAZtoObjAZ(s32 *, s32 *);
s32 ScrollCheckScreenEdge(void);
void AreaMapScreenXYtoAreaXY(s32 *, s32 *);
void changeAreaCenterPos(s32, s32);

extern Work *data_ov000_02051548;
extern Tch *data_ov000_0205154c;
extern Sel data_ov003_020b6430;
extern Obj data_ov003_020b0cf0[];
extern ObjE8 data_ov003_020b0dd8[];
extern ObjEC data_ov003_020b0ddc[];

s32 KeepTouchPanelAction(void) {
    s32 ax;
    s32 az;
    s32 x;
    s32 y;
    Obj *obj;

    switch (data_ov000_02051548->mode) {
        case 5:
            if (getComIcon(data_ov000_02051548->w78c, data_ov000_0205154c->x, data_ov000_0205154c->y) == 0xffb1) {
                obj = GetAooByUnitno(data_ov003_020b6430.p8->h72);
                if (obj != NULL && obj->u38 != data_ov000_02051548->unit) {
                    ResetUnitSelect();
                    Ring_SoundEffect(0x69);
                    data_ov000_02051548->unit = obj->u38;
                    data_ov000_02051548->b1dd = data_ov003_020b0cf0[data_ov000_02051548->unit].f8_23;
                    data_ov003_020b0cf0[data_ov000_02051548->unit].fc_16 = 3;
                    SetCameraObject(&data_ov003_020b0cf0[data_ov000_02051548->unit], 1);
                    if (data_ov003_020b0cf0[data_ov000_02051548->unit].h2c_1 == 0 ||
                        data_ov003_020b0dd8[data_ov000_02051548->unit].p->f4.b30 != 0) {
                        ResetUnitSelect();
                        DeleteUnitStatusParam();
                        data_ov000_02051548->f14 = 2;
                    } else {
                        data_ov000_02051548->f14  = 3;
                        data_ov000_02051548->mode = 5;
                    }
                    data_ov000_0205154c->h14a = 0;
                }
            }
            break;
        case 6:
            if (getComIcon(data_ov000_02051548->w78c, data_ov000_0205154c->x, data_ov000_0205154c->y) == 0xffa4) {
                if (data_ov003_020b6430.p8->h72 != data_ov003_020b0ddc[data_ov000_02051548->unit].p->f10) {
                    ResetUnitSelect();
                    SelectOneRace(data_ov003_020b6430.p8->h72);
                    obj = GetAooBySelectLittleNo();
                    if (obj != NULL) {
                        Ring_SoundEffect(0x69);
                        data_ov000_02051548->unit = obj->u38;
                        data_ov000_02051548->b1dd = data_ov003_020b0cf0[data_ov000_02051548->unit].f8_23;
                        data_ov003_020b0cf0[data_ov000_02051548->unit].fc_16 = 3;
                        data_ov003_020b6430.p8->b3e_7                        = 0;
                        SetNow3Dhata(data_ov000_02051548->unit);
                        SelectUnitInAreaMap();
                        data_ov000_0205154c->h14a   = 1;
                        data_ov000_02051548->b20_14 = 1;
                        data_ov000_02051548->f14    = 2;
                        data_ov000_0205154c->h14a   = 0;
                        data_ov000_02051548->mode   = 6;
                    }
                }
            }
            break;
        case 4:
            if (getComIconRect(data_ov000_02051548->w78c, data_ov000_0205154c->x, data_ov000_0205154c->y, 0xffb6, 0xffb6) ==
                0xffb6) {
                data_ov000_02051548->f18 = 1;
                ChgIconButton(0xffb6, 0x2d);
            } else {
                data_ov000_02051548->f18 = 0;
                ChgIconButton(0xffb6, 0);
            }
            break;
        case 3:
            if (getComIconRect(data_ov000_02051548->w78c, data_ov000_0205154c->x, data_ov000_0205154c->y, 0xffb7, 0xffb7) ==
                0xffb7) {
                data_ov000_02051548->f18 = 1;
                ChgIconButton(0xffb7, 0x2f);
            } else {
                data_ov000_02051548->f18 = 0;
                ChgIconButton(0xffb7, 0);
            }
            break;
        case 2:
            switch (getComIcon(data_ov000_02051548->w78c, data_ov000_0205154c->x, data_ov000_0205154c->y)) {
                case 0xffa9:
                    if (data_ov000_02051548->f18 != 1) {
                        ChgYesNoButton(0, 0);
                        data_ov000_02051548->f18 = 1;
                        ChgYesNoButton(1, 1);
                    }
                    break;
                case 0xffaa:
                    if (data_ov000_02051548->f18 != 2) {
                        ChgYesNoButton(0, 0);
                        data_ov000_02051548->f18 = 2;
                        ChgYesNoButton(2, 1);
                    }
                    break;
                default:
                    if (data_ov000_02051548->f18 != 0) {
                        ChgYesNoButton(0, 0);
                        data_ov000_02051548->f18 = 0;
                    }
                    break;
            }
            break;
        case 1:
            if (data_ov000_02051548->h7ac == 0) {
                CloseNowInputScMode();
                obj = SearchXYforObj(data_ov000_0205154c->x, data_ov000_0205154c->y);
                if (obj != NULL && (obj->f8_23 >= 4 || obj->h2c_1 == 0)) {
                    data_ov000_02051548->h438 = obj->c60;
                    data_ov000_02051548->h43a = obj->c61;
                    data_ov000_02051548->h43c = 0x7fe0;
                    data_ov000_02051548->w27c = obj->w40;
                    data_ov000_02051548->w284 = obj->w48;
                    data_ov000_02051548->w280 = obj->w44;
                    SetHataXYfor3D();
                    setHataPat3D(data_ov000_02051548->unit, obj->w40, obj->w48);
                } else if (SearchAXAZnowTouch(data_ov000_0205154c->x, data_ov000_0205154c->y) == 1 &&
                           data_ov003_020b0cf0[data_ov000_02051548->unit].h2c_1 != 0) {
                    data_ov000_02051548->h438 = data_ov000_02051548->h458;
                    data_ov000_02051548->h43a = data_ov000_02051548->h45a;
                    data_ov000_02051548->h43c = 0x7fe0;
                    ax                        = data_ov000_02051548->h438;
                    az                        = data_ov000_02051548->h43a;
                    AreaAZtoObjAZ(&ax, &az);
                    data_ov000_02051548->w27c = ax;
                    data_ov000_02051548->w284 = az;
                    data_ov000_02051548->w280 = data_ov000_02051548->w45c * 0x28;
                    SetHataXYfor3D();
                    setHataPat3D(data_ov000_02051548->unit, ax, az);
                }
            }
            if (ScrollCheckScreenEdge() == 1) {
                return 1;
            }
            break;
        default:
            if (data_ov000_02051548->h7ac != 0) {
                x = (u16) data_ov000_0205154c->x;
                y = (u16) data_ov000_0205154c->y;
                AreaMapScreenXYtoAreaXY(&x, &y);
                changeAreaCenterPos(x, y);
                data_ov000_02051548->w1d0 = 0;
            } else if (ScrollCheckScreenEdge() == 1) {
                return 1;
            }
            break;
    }
    return 0;
}
