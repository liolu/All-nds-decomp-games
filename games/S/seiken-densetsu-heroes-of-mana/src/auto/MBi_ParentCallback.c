/* compiler: 2.0/sp1p5 */
#include "mb_wm.h"

/* here the state of the library is separate variables, not one structure */
extern MbParentControl *p_mbi_param;
extern MbParentWork *mbc;
extern u32 mbi_power_save_mode;

static inline void EndCommon(void *arg) {
    ((u8 *) p_mbi_param)[0x50d]    = 0;
    *(u16 *) ((u8 *) mbc + 0x1316) = 0;
    p_mbi_param->callback(17, arg);
}

static inline void StartMP(int option) {
    MbParentControl *c = *(MbParentControl *volatile *) &p_mbi_param;
    MBi_CheckWmErrcode(14, func_0201ba58(MBi_ParentCallback, c->receive, c->receiveSize, (u8 *) c + 64, c->sendSize,
                                         (u16) option, 0, 0, 0, 1, 1));
}

void MBi_ParentCallback(MbEvent *event) {
    switch (event->fields.api) {
        case 0:
            if (event->fields.error) {
                p_mbi_param->callback(256, event);
                return;
            }
            MBi_OnInitializeDone();
            return;
        case 29:
            if (event->fields.error) {
                p_mbi_param->callback(256, event);
                return;
            }
            MBi_CheckWmErrcode(7, WM_SetParentParameter(MBi_ParentCallback, p_mbi_param));
            return;
        case 7:
            p_mbi_param->callback(21, event);
            MBi_CheckWmErrcode(25, WM_SetBeaconIndication(MBi_ParentCallback, 1));
            return;
        case 25:
            if (event->fields.error) {
                p_mbi_param->callback(256, event);
                return;
            }
            MBi_CheckWmErrcode(8, WMi_StartParentEx(MBi_ParentCallback, mbi_power_save_mode));
            return;
        case 8:
            if (event->fields.error) {
                p_mbi_param->callback(256, event);
                return;
            }
            switch (event->fields.substate) {
                case 0:
                    p_mbi_param->children = 0;
                    p_mbi_param->active   = 0;
                    return;
                case 7:
                    if (p_mbi_param->ending == 1) {
                        return;
                    }
                    p_mbi_param->children |= 1 << event->fields.aid;
                    p_mbi_param->callback(0, event);
                    if (p_mbi_param->active == 0 && mbc->starting == 0) {
                        int option;
                        mbc->starting = 1;
                        option        = p_mbi_param->option == 0;
                        StartMP(option);
                        return;
                    }
                    if (MBi_IsSendEnabled()) {
                        p_mbi_param->callback(25, 0);
                    }
                    return;
                case 9:
                    p_mbi_param->children &= ~(1 << event->fields.aid);
                    p_mbi_param->callback(1, event);
                    return;
                case 2:
                    if (p_mbi_param->ending == 1) {
                        return;
                    }
                    p_mbi_param->callback(28, event);
                    return;
                case 26:
                    return;
                default:
                    p_mbi_param->callback(256, event);
                    return;
            }
        case 14:
            mbc->starting = 0;
            switch (event->fields.state) {
                case 10:
                    p_mbi_param->active = 1;
                    p_mbi_param->callback(25, 0);
                    return;
                case 11:
                    p_mbi_param->callback(3, event->data.data);
                    return;
                default:
                    p_mbi_param->callback(256, event);
                    return;
            }
        case 15:
            if (mbc->delay) {
                u32 count = 0, i;
                for (i = 0; i < 15; i++) {
                    if (mbc->children[i]) {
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
            p_mbi_param->sending = 0;
            if (event->fields.error == 0) {
                p_mbi_param->callback(2, event);
                p_mbi_param->callback(25, 0);
                return;
            }
            if (event->fields.error == 10) {
                p_mbi_param->callback(42, event);
                return;
            }
            p_mbi_param->callback(19, event);
            p_mbi_param->callback(25, 0);
            return;
        case 1:
            if (mbc->alternate == 0) {
                if (event->fields.error) {
                    p_mbi_param->ending = 0;
                    p_mbi_param->callback(256, event);
                    return;
                }
                p_mbi_param->children = 0;
                p_mbi_param->active   = 0;
                MBi_CheckWmErrcode(2, WM_End(MBi_ParentCallback));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
        /* fallthrough */
        case 2:
            if (event->fields.error) {
                p_mbi_param->ending = 0;
                p_mbi_param->callback(256, event);
                return;
            }
            EndCommon(event);
            return;
        case 13:
            if (event->fields.error) {
                return;
            }
            p_mbi_param->children &= ~event->fields.disconnectedBitmap;
            return;
        case 128:
            switch (event->fields.state) {
                case 16:
                    p_mbi_param->callback(29, event);
                    return;
                case 17:
                    p_mbi_param->callback(31, event);
                    return;
                case 18:
                    p_mbi_param->callback(32, event);
                    return;
                case 19:
                    p_mbi_param->callback(33, event);
                    return;
                case 22:
                    func_02010910();
                    return;
                case 23:
                    break;
                default:
                    break;
            }
            break;
        default:
            p_mbi_param->callback(256, event);
            return;
    }
}
