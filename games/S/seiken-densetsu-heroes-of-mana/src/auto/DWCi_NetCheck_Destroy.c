#include "m2c.h"

extern u8 *data_ov123_020dcb70;
extern u8 *data_ov123_020dcb7c;
extern u8 data_ov123_020d7db0[];
extern u8 data_ov123_020d7c88[];
extern u8 data_ov123_020d7d3c[];
extern u8 data_ov123_020d7dc0[];

typedef void (*CbFn)(void *a, s32 b, s32 c);

void DWCi_Http_Destroy(u8 *p);
void DWCi_Auth_Destroy(void);

void DWCi_NetCheck_Destroy(void) {
    CbFn fn;
    s32 v;

    fn = *(CbFn *) (data_ov123_020dcb70 + 0x1000 + 0x10C);
    if (data_ov123_020dcb7c != NULL) {
        DWCi_Http_Destroy(data_ov123_020dcb7c);
        fn(data_ov123_020d7db0, (s32) data_ov123_020dcb7c, 0);
        data_ov123_020dcb7c = NULL;
    }
    DWCi_Auth_Destroy();
    if (data_ov123_020dcb70 == NULL) {
        return;
    }
    v = *(s32 *) (data_ov123_020dcb70 + 0x1000 + 0x114);
    if (v != 0) {
        fn(data_ov123_020d7c88, v, 0);
        *(s32 *) (data_ov123_020dcb70 + 0x1000 + 0x114) = 0;
    }
    v = *(s32 *) (data_ov123_020dcb70 + 0x1000 + 0x118);
    if (v != 0) {
        fn(data_ov123_020d7d3c, v, 0);
        *(s32 *) (data_ov123_020dcb70 + 0x1000 + 0x118) = 0;
    }
    fn(data_ov123_020d7dc0, (s32) data_ov123_020dcb70, 0);
    data_ov123_020dcb70 = NULL;
}
