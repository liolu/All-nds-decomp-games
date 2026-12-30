/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 DWCi_Auth_ReadResponse(void);
s32 DWCi_Http_ParseResponse(s32, s32);
void DWCi_AUTH_RemakeWiFiID(void *);
s32 DWCi_AUTH_UpDateWiFiID(void *, s32);
void DWCi_AUTH_MakeWiFiID(s32);
typedef struct Sub {
    u8 pad0[8];
    s32 state;
    u8 pad1[0x20c - 0xc];
    s32 (*alloc)(void *, s32);
    void (*release)(void *, s32, s32);
    u8 pad2[0x314 - 0x214];
    s32 handle;
} Sub;
typedef struct Big {
    u8 pad[0x1000];
    Sub s;
} Big;
extern u8 data_ov123_020d7860[];
extern u8 data_ov123_020d7870[];
extern Big *data_ov123_020dcb54;
extern u8 data_ov123_020dcb58[];
s32 DWCi_Auth_HandleResponse(void) {
    Sub *s;
    s32 (*alloc)(void *, s32);
    void (*release)(void *, s32, s32);
    s32 r;
    s       = &data_ov123_020dcb54->s;
    alloc   = s->alloc;
    release = s->release;
    if (DWCi_Http_ParseResponse(s->handle, 0) != 1) {
        data_ov123_020dcb54->s.state = 0x4E84;
        return 0xE;
    }
    if (DWCi_Auth_ReadResponse() != 0) {
        return 0xE;
    }
    s = &data_ov123_020dcb54->s;
    if (s->state < 0x4E84) {
        if (s->state == 0x4E22) {
            r = alloc(data_ov123_020d7860, 0x71F);
            if (r == 0) {
                data_ov123_020dcb54->s.state = 0x4E84;
                return 2;
            }
            if (DWCi_AUTH_UpDateWiFiID(data_ov123_020dcb58, (r + 0x1F) & ~0x1F) != 1) {
                release(data_ov123_020d7870, r, 0);
                data_ov123_020dcb54->s.state = 0x4E84;
                return 0xF;
            }
            release(data_ov123_020d7870, r, 0);
        }
        return 0x15;
    }
    switch (s->state) {
        case 0x4E88:
            DWCi_AUTH_RemakeWiFiID(data_ov123_020dcb58);
            data_ov123_020dcb54->s.state = 0x4E88;
            return 0x10;
        case 0x4E8C:
            r = alloc(data_ov123_020d7860, 0x700);
            if (r == 0) {
                data_ov123_020dcb54->s.state = 0x4E8C;
                return 0x11;
            }
            DWCi_AUTH_MakeWiFiID((r + 0x1F) & ~0x1F);
            release(data_ov123_020d7870, r, 0);
            data_ov123_020dcb54->s.state = 0x4E8C;
            return 0x11;
        default:
            return 0x12;
    }
}
