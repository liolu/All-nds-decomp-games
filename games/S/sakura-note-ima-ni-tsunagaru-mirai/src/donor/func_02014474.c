/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_TryToSendPxiDataTillSuccess from blue-dragon-awakened-shadow/src/donor/PMi_TryToSendPxiDataTillSuccess.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 func_0200e9a4(void);
extern u32 func_0200e9b8(u32 state);
typedef struct PMCallbackInfo PMCallbackInfo;
struct PMCallbackInfo {
    void (*func)(void *arg);
    void *arg;
    PMCallbackInfo *next;
};
typedef struct {
    u16 init;
    u32 vcount4;
    u32 vcount8;
    u32 flag;
    u32 field10;
    PMCallbackInfo *postList;
    PMCallbackInfo *preList;
    u32 lock;
    void (*cb)(u32 result, void *arg);
    void *cbArg;
    u16 *resultPtr;
} PMWork;
extern PMWork data_020a7f4c;
extern void func_0200ea14(u32 cycles);
extern int func_02014200(void);
extern void func_02014474(u32 *cmd, int n);
extern void func_02014960(u32 word);
extern int func_02014200(void);
extern void func_0201430c(u32 v, u32 *p);
void func_02014474(u32 *cmd, int n) {
    vu32 res;
    int i;
    u32 e;
    while (1) {
        e = func_0200e9a4();
        if (!func_02014200()) {
            func_0200e9b8(e);
            continue;
        }
        res                 = 0xffff0000;
        data_020a7f4c.cb    = (void (*)(u32, void *)) func_0201430c;
        data_020a7f4c.cbArg = (void *) &res;
        for (i = 0; i < n; i++) {
            func_02014960(cmd[i]);
        }
        func_0200e9b8(e);
        while (res == 0xffff0000) {
            func_0200ea14(0xa3a47);
        }
        if (res == 0) {
            return;
        }
        func_0200ea14(0xa3a47);
    }
}
extern void func_02014960(u32 word);
