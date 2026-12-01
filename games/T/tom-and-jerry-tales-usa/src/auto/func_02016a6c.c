/* compiler: 2.0/sp1p5 -pragma "opt_propagation off" */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x24];
    s32 f28;
} G;
extern s32 data_0206e678[];
extern G data_020b8b24;
extern u8 data_020b8b4c[];
extern u8 data_0206ad38[], data_0206ad50[], data_0206ad64[], data_0206e684[];
extern u8 *data_0206e670;
extern s32 data_0206dc98;
void func_0203b944(s32);
void func_0203b958(s32);
void func_0203cd04(void);
void func_0203cf44(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0203cfc8(s32, s32, s32, s32, s32, s32, s32);
void func_02046d90(s32);
void NNS_SndPlayerStopSeqAll(s32);
void GXx_SetMasterBrightness_(void *, s32);
void func_0203bb58(void);
void CARD_TerminateForPulledOut(void);
void func_02051840(void);
void OS_Terminate(void);
void func_0203d070(void *);
void func_0203d470(void *, void *, s32, s32, void *);
void func_0203cd34(s32);
void func_02030f18(void *, void *, void *, void *);
s8 *func_020421f4(s32);
s32 func_0203d8b0(s8 *, u8 *);
u16 func_0203d718(s8 *, u16, u16, u8 *, u8, s32, void *);

void func_02016a6c(s32 err) {
    u8 *font;
    s8 *s;
    u16 y;
    u16 x;
    func_0203b944(1);
    func_0203b958(1);
    func_0203b944(0);
    func_0203b958(1);
    data_0206e678[1] = data_0206e678[0];
    func_0203cd04();
    func_0203cf44(1, 2, 0, 0, 0xC, 0, 0, 0);
    func_0203cfc8(0, 1, 0, 1, 0xD, 2, 1);
    if (err == -2) {
        return;
    }
    if (err == -1) {
        func_02046d90(0);
        NNS_SndPlayerStopSeqAll(0);
        GXx_SetMasterBrightness_((void *) 0x400006c, -16);
        func_0203b944(1);
        func_0203bb58();
        GXx_SetMasterBrightness_((void *) 0x400106c, 0);
        CARD_TerminateForPulledOut();
        func_02051840();
        OS_Terminate();
        return;
    }
    if (err != -3) {
        return;
    }
    func_02046d90(0);
    NNS_SndPlayerStopSeqAll(0);
    GXx_SetMasterBrightness_((void *) 0x400006c, -16);
    func_0203d070(&data_020b8b24);
    func_0203d070(data_020b8b4c);
    func_0203b944(1);
    func_0203b958(0);
    func_0203b944(0);
    func_0203b958(0);
    {
        void *a = data_0206ad38;
        func_0203d470(a, data_0206e678, 0, 1, &data_020b8b24);
    }
    func_0203cd34(data_020b8b24.f0);
    func_0203cd34(data_020b8b24.f28);
    if (data_0206dc98 == 2) {
        func_02030f18(data_0206ad50, &data_0206e670, data_0206e684, data_0206e678);
    } else {
        func_02030f18(data_0206ad64, &data_0206e670, data_0206e684, data_0206e678);
    }
    font = data_0206e670;
    s    = func_020421f4(6);
    y    = 0x4B - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(s, font) >> 1);
    func_0203d718(s, x, y, font, 0, 0, data_020b8b4c);
    font = data_0206e670;
    s    = func_020421f4(7);
    y    = 0x64 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(s, font) >> 1);
    func_0203d718(s, x, y, font, 0, 0, data_020b8b4c);
    font = data_0206e670;
    s    = func_020421f4(8);
    y    = 0x7D - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(s, font) >> 1);
    func_0203d718(s, x, y, font, 0, 0, data_020b8b4c);
    GXx_SetMasterBrightness_((void *) 0x400106c, 0);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    CARD_TerminateForPulledOut();
    func_02051840();
    OS_Terminate();
}
