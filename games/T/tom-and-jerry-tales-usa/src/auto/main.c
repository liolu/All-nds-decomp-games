typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
void OS_GetOwnerInfo(u8 *buf);
void func_02001298(void);
void func_02030688(void);
void func_02031418(void *);
s32 func_020421f4(s32 a);
void OS_SNPrintf(void *, s32, void *, s32);
void CARD_SetPulledOutCallback(void *);
void func_0201da7c(void *);
void func_0203fcc8(void);
void func_0203ff44(void *);
s32 CARD_IsPulledOut(void);
void func_020011cc(void);
void func_02000d04(void);
void func_020301c0(s32);
void func_0203fd0c(void);
void func_0203fdb0(void);
void func_02051840(void);
void func_0203fe20(void);
void func_0202211c(s32);
void func_02040284(void);
void NNS_SndMain(void);
void func_020301cc(void);
void func_020011a0(void);
extern s32 data_0206dc98;
extern u8 data_0206e608[];
extern u8 data_020692a0[];
extern u8 data_0206e5c8[];
extern u8 data_0206e588[];
extern u8 data_0206e6b4[];
extern u8 data_02063db0[];
extern s32 data_02088418;
extern u32 data_02088428;

void main(void) {
    u8 buf[0x50];
    OS_GetOwnerInfo(buf);
    switch (buf[0]) {
        case 2:
            data_0206dc98 = 3;
            break;
        case 5:
            data_0206dc98 = 5;
            break;
        case 1:
        default:
            data_0206dc98 = 1;
            break;
    }
    func_02001298();
    func_02030688();
    func_02031418(func_020011cc);
    OS_SNPrintf(data_0206e608, 0x40, data_020692a0, func_020421f4(9));
    OS_SNPrintf(data_0206e5c8, 0x40, data_020692a0, func_020421f4(10));
    OS_SNPrintf(data_0206e588, 0x40, data_020692a0, func_020421f4(11));
    CARD_SetPulledOutCallback(func_020011a0);
    func_0201da7c(data_0206e6b4);
    func_0203fcc8();
    func_0203ff44(data_02063db0);
    while (1) {
        if (CARD_IsPulledOut() != 0) {
            func_020011cc();
        }
        func_02000d04();
        func_020301c0(1);
        func_02030688();
        func_0203fd0c();
        func_0203fdb0();
        func_02051840();
        func_0203fe20();
        func_0202211c(data_02088418);
        func_02040284();
        NNS_SndMain();
        if (data_02088428 < 2) {
            func_02051840();
        }
        func_020301cc();
    }
}
