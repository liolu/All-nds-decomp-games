/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* WH_StateOutSetParentParam from https://github.com/manta89640/tomocolle lib/WH/wh.cpp (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern "C" {
extern "C" {
typedef unsigned short int u16;
typedef unsigned long u32;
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
typedef struct WMParentParam {
    u16 *userGameInfo;
    u16 userGameInfoLength;
    u16 padding;
    u32 ggid;
    u16 tgid;
    u16 entryFlag;
    u16 maxEntry;
    u16 multiBootFlag;
    u16 KS_Flag;
    u16 CS_Flag;
    u16 beaconPeriod;
    u16 rsv1[8 / sizeof(u16)];
    u16 rsv2[16 / sizeof(u16)];
    u16 channel;
    u16 parentMaxSize;
    u16 childMaxSize;
    u16 rsv[4];
} WMParentParam, WMpparam;
typedef struct WMCallback {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
} WMCallback;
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
typedef u16 (*WHParentWEPKeyGeneratorFunc)(u16 *wepkey, const WMParentParam *parentParam);
}
extern "C" {
extern WHParentWEPKeyGeneratorFunc data_020d6974;
extern void _Z16unkfunc_0212115cPv(void *arg);
extern BOOL _Z16unkfunc_021211c0v(void);
extern BOOL _Z16unkfunc_02121a58v(void);
void _Z16unkfunc_021210f0i(int state);
void _Z16unkfunc_02121100i(int code);
void _Z16unkfunc_0212115cPv(void *arg) {
    WMCallback *cb = (WMCallback *) arg;

    if (cb->errcode != WM_ERRCODE_SUCCESS) {
        _Z16unkfunc_02121100i(cb->errcode);
        _Z16unkfunc_021210f0i(WH_SYSSTATE_ERROR);
        return;
    }

    if (data_020d6974 != 0) {
        if (!_Z16unkfunc_021211c0v()) {
            _Z16unkfunc_021210f0i(WH_SYSSTATE_ERROR);
        }
    } else {
        if (!_Z16unkfunc_02121a58v()) {
            _Z16unkfunc_021210f0i(WH_SYSSTATE_ERROR);
        }
    }
}
BOOL _Z16unkfunc_021211c0v(void);
BOOL _Z16unkfunc_02121a58v(void);
}
