/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 first;
    u8 pad0[0x46];
    char a[0x12D];
    char b[0x4D];
} Rec;

typedef struct {
    u8 data[0x34];
    char name[0x0C];
    void (*f0)(void);
    void (*f1)(void);
} Msg;

typedef struct {
    u8 pad0[0x10];
    u16 *p10;
    u8 pad1[0x8];
    s32 f1c;
    u8 pad2[0x4];
    s32 f24;
    u64 t28;
    u8 pad3[0x18];
    char s48[0x100];
    char s148[0x109];
    char s251[1];
} Gst;

extern Gst *data_ov123_020e18d4;
extern s32 data_ov123_020e18d0;
extern void (*data_ov123_020e18d8)(char *, char *, s32);
void DWCi_GPConnectCallback(void);
void DWC_Alloc(void);

s32 DWCi_Auth_GetState(void);
void DWCi_Auth_GetResult(Rec *);
void strcpy(char *, char *);
void DWCi_Auth_Destroy(void);
void DWC_Free(s32, s32, s32);
s32 DWCi_Acc_IsAuthentic(s32);
void DWCi_GPConnect(char *, char *, void *, s32);
u64 OS_GetTick(void);
u64 _ll_udiv(u64, u64);
void DWCi_StopLogin(s32, s32);
s32 DWCi_WStrLen(u16 *);
void DWCi_Auth_Start(Msg *, s32);
void MI_CpuFill8(void *, s32, s32);
void MI_CpuCopy8(void *, void *, s32);

void DWCi_RemoteLoginProcess(void) {
    if (DWCi_Auth_GetState() == 0x15) {
        Rec r;
        DWCi_Auth_GetResult(&r);
        strcpy(data_ov123_020e18d4->s48, r.a);
        strcpy(data_ov123_020e18d4->s148, r.b);
        DWCi_Auth_Destroy();
        DWC_Free(0, data_ov123_020e18d4->f24, 0);
        data_ov123_020e18d4->f24 = 0;
        if (DWCi_Acc_IsAuthentic(data_ov123_020e18d4->f1c)) {
            data_ov123_020e18d8(data_ov123_020e18d4->s48, data_ov123_020e18d4->s148, data_ov123_020e18d0);
            return;
        }
        DWCi_GPConnect(data_ov123_020e18d4->s48, data_ov123_020e18d4->s148, (void *) DWCi_GPConnectCallback, 3);
        return;
    }
    if (DWCi_Auth_GetState() == 0) {
        return;
    }
    if (_ll_udiv((OS_GetTick() - data_ov123_020e18d4->t28) << 6, 0x82EA) > 0x2710) {
        Rec r2;
        DWCi_Auth_GetResult(&r2);
        DWCi_Auth_Destroy();
        DWC_Free(0, data_ov123_020e18d4->f24, 0);
        data_ov123_020e18d4->f24 = 0;
        DWCi_StopLogin(2, r2.first);
        return;
    }
    {
        Msg m;
        DWCi_Auth_Destroy();
        MI_CpuFill8(&m, 0, 0x48);
        MI_CpuCopy8(data_ov123_020e18d4->p10, &m, DWCi_WStrLen(data_ov123_020e18d4->p10) * 2 + 2);
        strcpy(m.name, data_ov123_020e18d4->s251);
        m.f0 = DWC_Alloc;
        m.f1 = (void (*)(void)) DWC_Free;
        DWCi_Auth_Start(&m, data_ov123_020e18d4->f24);
    }
}
