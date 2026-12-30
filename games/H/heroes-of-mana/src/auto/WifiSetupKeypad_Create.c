/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Rc {
    u16 a, b, c, d;
} Rc;
typedef struct Sp {
    u32 w0;
    u16 h4;
} Sp;
typedef struct St {
    Sp *spr[4];
    Sp *ar10[10];
    Sp *ar38[2];
    void *ar40[2];
    void *ar48[4];
    void *p58;
    void *p5c;
    u8 b60;
    u8 b61[2];
    u8 b63;
    u8 b64[2];
    u8 b66;
    u8 b67;
    u8 b68;
} St;

extern Rc data_ov123_020d7d18;
extern Rc data_ov123_020d7cf0;
extern u8 data_ov123_020d7cdc[];
extern u8 data_ov123_020d7ce0[];
extern const Rc data_ov123_020d7cf4;
extern u16 data_ov123_020d7d3c[];
extern St *data_ov123_020e45c0;
extern void WifiSetupKeypad_SlideInRow0Task(void);

St *WifiSetupHeap_Alloc(s32, s32);
Sp *WifiSetupOamTemplate_AllocOam(s32, s32);
void *WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
void WifiSetupOam_SetVisibility(void *, s32, s32, s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void *DWCi_FNTlFormEx(s32, s32, s32, s32, void *, s32);
void DWCi_FNTlDraw(void *, s32, s32, s32, s32, s32, s32, void *);
void *WifiSetupOamBlock_Alloc(s32, void *, s32);
void *WifiSetupTask_Create(s32, void *, s32, s32);
void WifiSetupKeypad_SetRowY(s32, s32);

void WifiSetupKeypad_Create(void) {
    Rc r;
    void *sv;
    u16 tmp[2];
    s32 i;
    s32 off;
    s32 k;
    s32 j;

    r                        = data_ov123_020d7d18;
    r.c                      = data_ov123_020d7cf0.a;
    r.d                      = data_ov123_020d7cf0.b;
    data_ov123_020e45c0      = WifiSetupHeap_Alloc(0x6c, 4);
    data_ov123_020e45c0->b60 = 0x1f;
    data_ov123_020e45c0->b63 = 0;
    data_ov123_020e45c0->b66 = 1;
    data_ov123_020e45c0->b67 = 1;
    data_ov123_020e45c0->b68 = 1;
    for (i = 0; i < 10; i++) {
        data_ov123_020e45c0->ar10[i]     = WifiSetupOamTemplate_AllocOam(0, 0x36);
        data_ov123_020e45c0->ar10[i]->w0 = (data_ov123_020e45c0->ar10[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020e45c0->ar10[i]->h4 = (data_ov123_020e45c0->ar10[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020e45c0->ar38[i]     = WifiSetupOamTemplate_AllocOam(0, data_ov123_020d7cdc[i]);
        data_ov123_020e45c0->ar38[i]->w0 = (data_ov123_020e45c0->ar38[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020e45c0->ar38[i]->h4 = (data_ov123_020e45c0->ar38[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020e45c0->ar40[i] = WifiSetupOamTemplate_AllocBlock(0, data_ov123_020d7ce0[i], 1);
        WifiSetupOam_SetVisibility(data_ov123_020e45c0->ar40[i], -1, 0x200, 0);
        WifiSetupOamBlock_SetPriority(data_ov123_020e45c0->ar40[i], -1, 3);
    }
    i      = 0;
    off    = 0;
    tmp[1] = 0;
    for (; i < 4; i++) {
        data_ov123_020e45c0->spr[i] = DWCi_FNTlFormEx(0, data_ov123_020d7cf4.a, data_ov123_020d7cf4.b, 0, &sv, 0);
        k                           = off;
        r.a                         = 0;
        for (j = 0; j < 3; j++, k++, r.a += 0x20) {
            tmp[0] = data_ov123_020d7d3c[k];
            DWCi_FNTlDraw(data_ov123_020e45c0->spr[i], r.a, r.b, r.c, r.d, 2, 0x480, tmp);
        }
        data_ov123_020e45c0->ar48[i] = WifiSetupOamBlock_Alloc(0, sv, 0);
        off += 3;
    }
    data_ov123_020e45c0->p58 = WifiSetupOamTemplate_AllocBlock(0, 0x44, 1);
    WifiSetupOam_SetVisibility(data_ov123_020e45c0->p58, -1, 0x200, 0);
    WifiSetupOamBlock_SetPriority(data_ov123_020e45c0->p58, -1, 2);
    data_ov123_020e45c0->p5c = WifiSetupTask_Create(0, WifiSetupKeypad_SlideInRow0Task, 0, 0x78);
    WifiSetupKeypad_SetRowY(0, 0xc0);
}
