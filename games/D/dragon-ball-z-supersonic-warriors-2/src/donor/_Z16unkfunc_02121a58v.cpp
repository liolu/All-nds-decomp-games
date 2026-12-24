/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* WH_StateInStartParent from https://github.com/manta89640/tomocolle lib/WH/wh.cpp (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern "C" {
extern "C" {
typedef unsigned short int u16;
typedef int BOOL;
}
}
extern "C" {
extern "C" {
typedef enum WMErrCode {
    WM_ERRCODE_SUCCESS            = 0,
    WM_ERRCODE_FAILED             = 1,
    WM_ERRCODE_OPERATING          = 2,
    WM_ERRCODE_ILLEGAL_STATE      = 3,
    WM_ERRCODE_WM_DISABLE         = 4,
    WM_ERRCODE_NO_KEYSET          = 5,
    WM_ERRCODE_NO_DATASET         = 5,
    WM_ERRCODE_INVALID_PARAM      = 6,
    WM_ERRCODE_NO_CHILD           = 7,
    WM_ERRCODE_FIFO_ERROR         = 8,
    WM_ERRCODE_TIMEOUT            = 9,
    WM_ERRCODE_SEND_QUEUE_FULL    = 10,
    WM_ERRCODE_NO_ENTRY           = 11,
    WM_ERRCODE_OVER_MAX_ENTRY     = 12,
    WM_ERRCODE_INVALID_POLLBITMAP = 13,
    WM_ERRCODE_NO_DATA            = 14,
    WM_ERRCODE_SEND_FAILED        = 15,
    WM_ERRCODE_DCF_TEST,
    WM_ERRCODE_WL_INVALID_PARAM,
    WM_ERRCODE_WL_LENGTH_ERR,
    WM_ERRCODE_FLASH_ERROR,
    WM_ERRCODE_MAX
} WMErrCode;
typedef void (*WMCallbackFunc)(void *arg);
}
extern "C" {
extern WMErrCode func_020b3724(WMCallbackFunc callback);
}
}
extern const u16(*ctrdgi_fl_maxtime);
enum {
    WH_SYSSTATE_STOP,
    WH_SYSSTATE_IDLE,
    WH_SYSSTATE_SCANNING,
    WH_SYSSTATE_BUSY,
    WH_SYSSTATE_CONNECTED,
    WH_SYSSTATE_DATASHARING,
    WH_SYSSTATE_KEYSHARING,
    WH_SYSSTATE_MEASURECHANNEL,
    WH_SYSSTATE_CONNECT_FAIL,
    WH_SYSSTATE_ERROR,
    WH_SYSSTATE_FATAL,
    WH_SYSSTATE_NUM
};
extern "C" {
extern u16 data_020d694c;
extern u16 data_020d6948;
extern int data_020d696c;
extern BOOL _Z16unkfunc_02121a58v(void);
extern void _Z16unkfunc_021212b0Pv(void *arg);
void _Z16unkfunc_02121100i(int code);
BOOL _Z16unkfunc_02121a58v(void) {
    WMErrCode result;

    if (data_020d696c == WH_SYSSTATE_CONNECTED || data_020d696c == WH_SYSSTATE_KEYSHARING ||
        data_020d696c == WH_SYSSTATE_DATASHARING) {
        return 1;
    }

    result = func_020b3724(_Z16unkfunc_021212b0Pv);
    if (result != WM_ERRCODE_OPERATING) {
        _Z16unkfunc_02121100i(result);
        return 0;
    }

    data_020d6948 = 0;
    data_020d694c = 1;
    return 1;
}
void _Z16unkfunc_021212b0Pv(void *arg);
}
