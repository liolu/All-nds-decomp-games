/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
#include "m2c.h"
typedef struct {
    u8 b[0x28];
} Obj;
extern Obj data_020b8b24[];
extern Obj data_020b8b9c[];
extern Obj data_020b8b74[];
extern u8 data_0206cc90[];
extern u8 data_0206e678[];
extern u8 *data_0206e660;
extern u8 *data_0206e670;
void func_0203d070(Obj *);
void func_0203b944(s32);
void func_0203b958(s32);
void func_0203d470(void *, void *, s32, s32, Obj *);
void func_0203cd34(s32);
s8 *func_020421f4(s32);
s32 func_0203d8b0(s8 *, u8 *);
u16 func_0203d718(s8 *, u16, u16, u8 *, u8, s32, Obj *);
void func_02046d90(s32);
void NNS_SndPlayerStopSeqAll(s32);
void GXx_SetMasterBrightness_(volatile u16 *, s32);
void CARD_TerminateForPulledOut(void);
void func_02051840(void);
void OS_Terminate(void);
void func_02022290(s32, s32, s32);
void func_0202e810(s32 err) {
    u8 *font;
    s8 *s;
    u16 py;
    u16 px;
    func_0203d070(data_020b8b24);
    func_0203d070(data_020b8b9c);
    func_0203d070(data_020b8b74);
    func_0203b944(1);
    func_0203b958(0);
    func_0203b944(0);
    func_0203b958(0);
    {
        void *a = data_0206cc90;
        func_0203d470(a, data_0206e678, 0, 1, data_020b8b74);
    }
    func_0203cd34(*(s32 *) ((u8 *) data_020b8b24 + 0x50));
    if (err == -2) {
        font = data_0206e660;
        s    = func_020421f4(1);
        py   = 0x37 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e660;
        s    = func_020421f4(2);
        py   = 0x50 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e660;
        s    = func_020421f4(3);
        py   = 0x69 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e660;
        s    = func_020421f4(4);
        py   = 0x82 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
    } else if (err == -1) {
        func_02046d90(0);
        NNS_SndPlayerStopSeqAll(0);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400006C, -16);
        func_0203d070(data_020b8b24);
        func_0203d070(data_020b8b9c);
        func_0203d070(data_020b8b74);
        func_0203b944(1);
        func_0203b958(0);
        func_0203b944(0);
        func_0203b958(0);
        {
            void *a = data_0206cc90;
            func_0203d470(a, data_0206e678, 0, 1, data_020b8b74);
        }
        func_0203cd34(*(s32 *) ((u8 *) data_020b8b24 + 0x50));
        font = data_0206e670;
        s    = func_020421f4(5);
        py   = 0x4B - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e670;
        s    = func_020421f4(7);
        py   = 0x64 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e670;
        s    = func_020421f4(8);
        py   = 0x7D - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400106C, 0);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400006C, 0);
        CARD_TerminateForPulledOut();
        func_02051840();
        OS_Terminate();
    } else if (err == -3) {
        func_02046d90(0);
        NNS_SndPlayerStopSeqAll(0);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400006C, -16);
        func_0203d070(data_020b8b24);
        func_0203d070(data_020b8b9c);
        func_0203d070(data_020b8b74);
        func_0203b944(1);
        func_0203b958(0);
        func_0203b944(0);
        func_0203b958(0);
        {
            void *a = data_0206cc90;
            func_0203d470(a, data_0206e678, 0, 1, data_020b8b74);
        }
        func_0203cd34(*(s32 *) ((u8 *) data_020b8b24 + 0x50));
        font = data_0206e670;
        s    = func_020421f4(6);
        py   = 0x4B - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e670;
        s    = func_020421f4(7);
        py   = 0x64 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        font = data_0206e670;
        s    = func_020421f4(8);
        py   = 0x7D - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
        px   = 0x80 - (func_0203d8b0(s, font) >> 1);
        func_0203d718(s, px, py, font, 0, 0, data_020b8b9c);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400106C, 0);
        GXx_SetMasterBrightness_((volatile u16 *) 0x400006C, 0);
        CARD_TerminateForPulledOut();
        func_02051840();
        OS_Terminate();
    }
    func_02022290(0, 0, 3);
}
