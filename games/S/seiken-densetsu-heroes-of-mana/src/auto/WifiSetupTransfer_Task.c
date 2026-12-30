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
extern G *sTransferWork;

void WifiSetupTransfer_Task(s32 task) {
    u8 childState;
    u8 isNewState;
    u8 *childBuffer;

    DWCi_MOVFramework();
    if (sTransferWork->f2a0 != 0 && sTransferWork->f2a1 == 0) {
        if (sTransferWork->cb != NULL) {
            sTransferWork->cb(0);
        }
        return;
    }
    DWCi_MOVGetStatus(&childState, &isNewState);
    switch (childState) {
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            if (isNewState == 0) {
                return;
            }
            childBuffer = sTransferWork->buf;
            {
                void *childInfo = DWCi_GetChildInfo();
                MIi_CpuCopy16(childInfo, childBuffer, 0x16);
            }
            if (sTransferWork->cb == NULL) {
                sTransferWork->f2a0 = 1;
                return;
            }
            sTransferWork->cb(0);
            return;
        case 13:
            if (isNewState == 0) {
                return;
            }
            if (sTransferWork->cb == NULL) {
                sTransferWork->f2a0 = 1;
                return;
            }
            sTransferWork->cb(1);
            return;
        case 20:
        case 23:
            if (isNewState == 0) {
                return;
            }
            if (sTransferWork->cb == NULL) {
                sTransferWork->f2a0 = 1;
                return;
            }
            sTransferWork->cb(3);
            return;
        case 26:
        case 29:
            if (isNewState == 0) {
                return;
            }
            if (sTransferWork->cb == NULL) {
                sTransferWork->f2a0 = 1;
                return;
            }
            sTransferWork->cb(4);
            return;
        case 12:
            if (isNewState == 0) {
                return;
            }
            if (sTransferWork->cb == NULL) {
                sTransferWork->f2a0 = 1;
                return;
            }
            sTransferWork->cb(2);
            return;
        case 34:
            DWCi_TSKlDelete(0, task);
            DWCi_HEAPlFree_(&sTransferWork);
            return;
    }
}
