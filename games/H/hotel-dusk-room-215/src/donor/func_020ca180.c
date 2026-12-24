/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200e008 from atama-de-do-kotencotenco/src/donor/func_0200e008.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
extern PMiWork data_021fb624;
void func_020ca180(u32 result) {
    PMCallback callback;
    void *arg;

    callback = data_021fb624.callback;
    arg      = data_021fb624.callbackArg;

    if (data_021fb624.lock) {
        data_021fb624.lock = 0;
    }

    if (callback) {
        data_021fb624.callback = 0;
        (callback)(result, arg);
    }
}
