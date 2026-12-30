#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T;

typedef struct {
    u8 pad0[0x10];
    s32 s10;
    u8 cnt;
    u8 pad2[2];
    u8 b17;
    u8 pad3[8];
    s32 s20;
    s32 a24[1];
    u8 pad4[0xa4 - 0x28];
    u16 a_a4[1];
    u8 pad5[0xf4 - 0xa6];
    s32 af4[1];
    u8 pad6[0x1b4 - 0xf8];
    u16 s1b4;
    u8 pad7[2];
    s32 s1b8;
    s32 s1bc;
    u8 pad8[0x1c8 - 0x1c0];
    s32 s1c8;
    u8 pad9[0x204 - 0x1cc];
    s32 s204;
    u8 pad10[0x2d0 - 0x208];
    u8 b2d0[1];
} S;

S *DWCi_GetMatchWork(void);
void qr2_send_statechanged(s32);
u8 DWCi_GetAIDFromList(void);
s32 DWCi_SendMatchCommand(s32, s32, s32, s32, T *, s32);
void DWCi_InitOptMinCompParam(s32);

s32 DWCi_ProcessResvOK(s32 a, s32 b, s32 c) {
    T t;
    s32 i;
    s32 r;

    if (DWCi_GetMatchWork()->b17 != 0 && a == DWCi_GetMatchWork()->s20) {
        return 0;
    }
    DWCi_GetMatchWork()->b17  = 1;
    DWCi_GetMatchWork()->s20  = a;
    DWCi_GetMatchWork()->s1bc = 0;
    DWCi_GetMatchWork()->s1c8 = 0;
    qr2_send_statechanged(DWCi_GetMatchWork()->s10);
    DWCi_GetMatchWork()->s204                               = 0;
    DWCi_GetMatchWork()->af4[DWCi_GetMatchWork()->cnt + 1]  = a;
    DWCi_GetMatchWork()->a24[DWCi_GetMatchWork()->cnt + 1]  = b;
    DWCi_GetMatchWork()->a_a4[DWCi_GetMatchWork()->cnt + 1] = c;
    DWCi_GetMatchWork()->s1b8                               = b;
    DWCi_GetMatchWork()->s1b4                               = c;
    DWCi_GetMatchWork()->b2d0[DWCi_GetMatchWork()->cnt + 1] = DWCi_GetAIDFromList();
    t.a                                                     = a;
    t.b                                                     = DWCi_GetMatchWork()->b2d0[DWCi_GetMatchWork()->cnt + 1];
    i                                                       = 1;
    if (i <= DWCi_GetMatchWork()->cnt) {
        do {
            r = DWCi_SendMatchCommand(7, DWCi_GetMatchWork()->af4[i], DWCi_GetMatchWork()->a24[i],
                                      DWCi_GetMatchWork()->a_a4[i], &t, 2);
            if (r != 0) {
                return r;
            }
            i++;
        } while (i <= DWCi_GetMatchWork()->cnt);
    }
    DWCi_InitOptMinCompParam(1);
    return 0;
}
