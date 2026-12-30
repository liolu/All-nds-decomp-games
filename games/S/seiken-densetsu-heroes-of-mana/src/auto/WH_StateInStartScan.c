/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"
typedef struct {
    u8 pad[4];
    u16 channel;
    u8 pad1[0xA];
    s32 state;
    u8 pad2[0x6C];
    void *bssDesc;
    volatile u16 scanChannel;
    u16 scanPeriod;
} WhScanView;
void WH_SetError(s32);
u16 WM_GetAllowedChannel(void);
u16 WM_GetDispersionScanPeriod(void);
s32 WM_StartScan(void *, void *);
void OS_Terminate(void);
extern u8 WH_StateOutStartScan;
extern WhScanView gWhWork;
extern u8 sScanParam;
extern u8 sBssDesc;

s32 WH_StateInStartScan(void) {
    s32 result;
    s32 allowed;
    (void) (gWhWork.state == 2 || (OS_Terminate(), 0));
    allowed = WM_GetAllowedChannel();
    if (allowed == 0x8000) {
        WH_SetError(3);
        result = 0;
    } else if (allowed == 0) {
        WH_SetError(0x16);
        result = 0;
    } else {
        if (gWhWork.channel == 0) {
            for (;;) {
                gWhWork.scanChannel += 1;
                if (gWhWork.scanChannel > 0x10) {
                    gWhWork.scanChannel = 1;
                }
                if (allowed & (1 << (gWhWork.scanChannel - 1))) {
                    break;
                }
            }
        } else {
            gWhWork.scanChannel = gWhWork.channel;
        }
        gWhWork.scanPeriod = WM_GetDispersionScanPeriod();
        gWhWork.bssDesc    = &sBssDesc;
        result             = WM_StartScan(&WH_StateOutStartScan, &sScanParam);
        if (result == 2) {
            result = 1;
        } else {
            WH_SetError(result);
            result = 0;
        }
    }
    return result;
}
