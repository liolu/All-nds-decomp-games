/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* WIH_StateInEndChild from https://github.com/Project-Holon/aletheia src/game/ov014/wih.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef void (*WMCallbackFunc)(void *arg);
typedef enum WMErrCode {
    WM_ERRCODE_SUCCESS       = 0,
    WM_ERRCODE_FAILED        = 1,
    WM_ERRCODE_OPERATING     = 2,
    WM_ERRCODE_ILLEGAL_STATE = 3,
    WM_ERRCODE_WM_DISABLE    = 4,
    WM_ERRCODE_NO_DATASET    = 5,
    WM_ERRCODE_INVALID_PARAM = 6,
    WM_ERRCODE_NO_ENTRY      = 7,
    WM_ERRCODE_FIFO_ERROR    = 8,
    WM_ERRCODE_MAX           = 0x7FFFFFFF
} WMErrCode;
extern WMErrCode func_020b33b8(WMCallbackFunc callback, u16 aid);
extern void _Z16unkfunc_021210f0i(int state);
extern void _Z16unkfunc_02121100i(int error);
extern int _Z16unkfunc_02121e28v(void);
extern void _Z16unkfunc_02122840v(void);
extern void _Z16unkfunc_021210f0i(int state);
extern void _Z16unkfunc_02121100i(int error);
extern int _Z16unkfunc_02121e28v(void);
extern void _Z16unkfunc_02121640Pv(void *arg);
extern void _Z16unkfunc_02122840v(void);
void _Z16unkfunc_021210f0i(int state);
void _Z16unkfunc_02121100i(int error);
int _Z16unkfunc_02121e28v(void) {
    int result;
    int failed = 0;
    _Z16unkfunc_021210f0i(3);
    result = func_020b33b8(_Z16unkfunc_02121640Pv, 0);
    if (result != 2) {
        _Z16unkfunc_02121100i(result);
        _Z16unkfunc_02122840v();
        return failed;
    }
    return 1;
}
void _Z16unkfunc_02121640Pv(void *arg);
void _Z16unkfunc_02122840v(void);
