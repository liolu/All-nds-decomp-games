#include "m2c.h"

void NNS_SndInit(void);
void func_02047014(void *);
void func_020470a4(void *, s32);
void NNS_SndArcInit(void *, void *, s32, s32);
s32 NNS_SndHeapCreate(void *, s32);
s32 NNS_SndHeapSaveState(s32);
s32 NNS_SndArcPlayerSetup(s32);
void NNS_SndArcStrmInit(s32, s32);
void func_020499cc(void *);
void OS_Terminate(void);
extern s32 data_0206db30;
extern u8 data_0206db5c[];
extern u8 data_020ba3c0[];
extern u32 data_020ba260[];
extern u8 data_020ba3c8[];
extern u8 data_020ba3cc[];
extern u8 data_020ba3d0[];
extern u8 data_020ba3d4[];
extern u8 data_020ba3dc[];
extern u8 data_020ba410[];
extern u8 data_020ba4a0[];
extern u8 data_020ba560[];

void func_0203f47c(void) {
    s32 temp_r0;
    u16 i;

    if (*(s32 *) (data_020ba3c0 + 4) == 1) {
        OS_Terminate();
    }
    NNS_SndInit();
    temp_r0                         = NNS_SndHeapCreate(data_020ba560, 0xEC800);
    *(s32 *) (data_020ba3c0 + 0x20) = temp_r0;
    if (temp_r0 == 0) {
        OS_Terminate();
    }
    NNS_SndArcInit(data_020ba410, data_0206db5c, *(s32 *) (data_020ba3c0 + 0x20), 0);
    if (NNS_SndArcPlayerSetup(*(s32 *) (data_020ba3c0 + 0x20)) == 0) {
        OS_Terminate();
    }
    NNS_SndArcStrmInit(0xA, *(s32 *) (data_020ba3c0 + 0x20));
    func_02047014((void *) &data_020ba260[88]);
    func_02047014(data_020ba3d4);
    func_020499cc(data_020ba3dc);
    func_020499cc(data_020ba3cc);
    func_020499cc(data_020ba3c8);
    func_020499cc(data_020ba3d0);
    i = 0;
    do {
        func_02047014(data_020ba4a0 + (i * 0x10));
        i += 1;
    } while (i < 0xC);
    *(s32 *) (data_020ba3c0 + 4) = 1;
    func_020470a4((void *) &data_020ba260[88], data_0206db30);
    *(s32 *) (data_020ba3c0 + 0x34) = 0;
    *(s32 *) (data_020ba3c0 + 0x18) = NNS_SndHeapSaveState(*(s32 *) (data_020ba3c0 + 0x20));
}
