/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x1E280];
    u8 buf[0x18];
    void (*cb)(s32);
    u8 pad2[4];
    u8 f2a0;
    u8 f2a1;
} G;

void MIi_CpuCopy16(void *, void *, u32);
void *DWCi_GetChildInfo(void);
void DWCi_MOVGetStatus(u8 *, u8 *);
void DWCi_MOVFramework(void);
void DWCi_HEAPlFree_(G **);
void DWCi_TSKlDelete(s32, s32);
extern G *data_ov123_020e45f4;

void WifiSetupTransfer_Task(s32 arg0) {
    u8 type;
    u8 flag;
    u8 *p;

    DWCi_MOVFramework();
    if (data_ov123_020e45f4->f2a0 != 0 && data_ov123_020e45f4->f2a1 == 0) {
        if (data_ov123_020e45f4->cb != NULL) {
            data_ov123_020e45f4->cb(0);
        }
        return;
    }
    DWCi_MOVGetStatus(&type, &flag);
    switch (type) {
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            if (flag == 0) {
                return;
            }
            p = data_ov123_020e45f4->buf;
            {
                void *src = DWCi_GetChildInfo();
                MIi_CpuCopy16(src, p, 0x16);
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(0);
            return;
        case 13:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(1);
            return;
        case 20:
        case 23:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(3);
            return;
        case 26:
        case 29:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(4);
            return;
        case 12:
            if (flag == 0) {
                return;
            }
            if (data_ov123_020e45f4->cb == NULL) {
                data_ov123_020e45f4->f2a0 = 1;
                return;
            }
            data_ov123_020e45f4->cb(2);
            return;
        case 34:
            DWCi_TSKlDelete(0, arg0);
            DWCi_HEAPlFree_(&data_ov123_020e45f4);
            return;
    }
}
