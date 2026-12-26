/* compiler: 2.0/sp1p5 */
#include "mb_wm.h"

static inline void StartMP(int option) {
    MbParentControl *c = *(MbParentControl *volatile *) &WM_DMA_NO.work.parentControl;
    MBi_CheckWmErrcode(14, func_02019c80(MBi_ParentCallback, c->receive, c->receiveSize, (u8 *) c + 64, c->sendSize,
                                         (u16) option, 0, 0, 0, 1, 1));
}

void MBi_ParentCallback(MbEvent *event) {
    switch (event->fields.api) {
        case 0:
            if (event->fields.error) {
                WM_DMA_NO.work.parentControl->callback(256, event);
                return;
            }
            MBi_OnInitializeDone();
            return;
        case 29:
            if (event->fields.error) {
                WM_DMA_NO.work.parentControl->callback(256, event);
                return;
            }
            MBi_CheckWmErrcode(7, WM_SetParentParameter(MBi_ParentCallback, WM_DMA_NO.work.parentControl));
            return;
        case 7:
            WM_DMA_NO.work.parentControl->callback(21, event);
            MBi_CheckWmErrcode(25, WM_SetBeaconIndication(MBi_ParentCallback, 1));
            return;
        case 25:
            if (event->fields.error) {
                WM_DMA_NO.work.parentControl->callback(256, event);
                return;
            }
            MBi_CheckWmErrcode(8, WMi_StartParentEx(MBi_ParentCallback, mbi_life_frame.option));
            return;
        case 8:
            if (event->fields.error) {
                WM_DMA_NO.work.parentControl->callback(256, event);
                return;
            }
            switch (event->fields.substate) {
                case 0:
                    WM_DMA_NO.work.parentControl->children = 0;
                    WM_DMA_NO.work.parentControl->active   = 0;
                    return;
                case 7:
                    if (WM_DMA_NO.work.parentControl->ending == 1) {
                        return;
                    }
                    WM_DMA_NO.work.parentControl->children |= 1 << event->fields.aid;
                    WM_DMA_NO.work.parentControl->callback(0, event);
                    if (WM_DMA_NO.work.parentControl->active == 0 && WM_DMA_NO.parent.parentWork->starting == 0) {
                        int option;
                        WM_DMA_NO.parent.parentWork->starting = 1;
                        option                                = WM_DMA_NO.work.parentControl->option == 0;
                        StartMP(option);
                        return;
                    }
                    if (MBi_IsSendEnabled()) {
                        WM_DMA_NO.work.parentControl->callback(25, 0);
                    }
                    return;
                case 9:
                    WM_DMA_NO.work.parentControl->children &= ~(1 << event->fields.aid);
                    WM_DMA_NO.work.parentControl->callback(1, event);
                    return;
                case 2:
                    if (WM_DMA_NO.work.parentControl->ending == 1) {
                        return;
                    }
                    WM_DMA_NO.work.parentControl->callback(28, event);
                    return;
                case 26:
                    return;
                default:
                    WM_DMA_NO.work.parentControl->callback(256, event);
                    return;
            }
        case 14:
            WM_DMA_NO.parent.parentWork->starting = 0;
            switch (event->fields.state) {
                case 10:
                    WM_DMA_NO.work.parentControl->active = 1;
                    WM_DMA_NO.work.parentControl->callback(25, 0);
                    return;
                case 11:
                    WM_DMA_NO.work.parentControl->callback(3, event->data.data);
                    return;
                default:
                    WM_DMA_NO.work.parentControl->callback(256, event);
                    return;
            }
        case 15:
            if (WM_DMA_NO.parent.parentWork->delay) {
                u32 i, count = 0;
                for (i = 0; i < 15; i++) {
                    if (WM_DMA_NO.parent.parentWork->children[i]) {
                        count++;
                        if (count >= 2) {
                            break;
                        }
                    }
                }
                if (count == 1) {
                    OS_SpinWait(13000);
                }
            }
            WM_DMA_NO.work.parentControl->sending = 0;
            if (event->fields.error == 0) {
                WM_DMA_NO.work.parentControl->callback(2, event);
                WM_DMA_NO.work.parentControl->callback(25, 0);
                return;
            }
            if (event->fields.error == 10) {
                WM_DMA_NO.work.parentControl->callback(42, event);
                return;
            }
            WM_DMA_NO.work.parentControl->callback(19, event);
            WM_DMA_NO.work.parentControl->callback(25, 0);
            return;
        case 1:
            if (WM_DMA_NO.parent.parentWork->alternate == 0) {
                if (event->fields.error) {
                    WM_DMA_NO.work.parentControl->ending = 0;
                    WM_DMA_NO.work.parentControl->callback(256, event);
                    return;
                }
                WM_DMA_NO.work.parentControl->children = 0;
                WM_DMA_NO.work.parentControl->active   = 0;
                MBi_CheckWmErrcode(2, WM_End(MBi_ParentCallback));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
        /* fallthrough */
        case 2:
            if (event->fields.error) {
                WM_DMA_NO.work.parentControl->ending = 0;
                WM_DMA_NO.work.parentControl->callback(256, event);
                return;
            }
            MBi_EndCommon(event);
            return;
        case 13:
            if (event->fields.error) {
                return;
            }
            WM_DMA_NO.work.parentControl->children &= ~event->fields.disconnectedBitmap;
            return;
        case 128:
            switch (event->fields.state) {
                case 16:
                    WM_DMA_NO.work.parentControl->callback(29, event);
                    return;
                case 17:
                    WM_DMA_NO.work.parentControl->callback(31, event);
                    return;
                case 18:
                    WM_DMA_NO.work.parentControl->callback(32, event);
                    return;
                case 19:
                    WM_DMA_NO.work.parentControl->callback(33, event);
                    return;
                case 22:
                    func_0200fddc();
                    return;
                case 23:
                    break;
                default:
                    break;
            }
            break;
        default:
            WM_DMA_NO.work.parentControl->callback(256, event);
            return;
    }
}
