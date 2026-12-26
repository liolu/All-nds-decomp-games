#include "m2c.h"
typedef struct {
    u8 pad[0x4b4];
    u8 f4b4;
    u8 pad2[7];
    u32 f4bc;
} Inner;
typedef struct {
    Inner *cur;
    Inner *sel;
    u8 pad2[4];
    u8 state;
    u8 pad3;
    u8 f26;
} MbSt;
extern MbSt data_0203d8d0;
extern u8 data_0203d900;
s32 MBi_GetGgid(void);
u16 MBi_GetTgid(void);
s32 WM_SetGameInfo(void *a, s32 b, u32 c, s32 d, u16 e, u8 f);
void MBi_ClearSendStatus(void);
s32 MBi_ReadyBeaconSendStatus(void) {
    Inner *n;
    if (data_0203d8d0.cur == 0) {
        s32 g = MBi_GetGgid();
        u16 t = MBi_GetTgid();
        WM_SetGameInfo(0, (s32) &data_0203d900, 0x70, g, t, 8);
        return 0;
    }
    if (!data_0203d8d0.sel || !data_0203d8d0.sel->f4bc) {
        n = data_0203d8d0.cur;
    } else {
        n = (Inner *) data_0203d8d0.sel->f4bc;
    }
    data_0203d8d0.sel = n;
    MBi_ClearSendStatus();
    data_0203d8d0.f26   = data_0203d8d0.sel->f4b4;
    data_0203d8d0.state = 2;
    return 1;
}
