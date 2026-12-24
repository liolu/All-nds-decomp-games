/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CTRDGi_TaskThread from blue-dragon-awakened-shadow/src/auto/CTRDGi_TaskThread.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02007830(void *dst, int value, int size);
extern void func_02005430(void *queue);
extern void func_02005320(void);
extern char data_02084648;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;
void func_0200e164(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_02007830(&job, 0, 0x24);
        enabled = _Z20DisableIRQInterruptsv();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_02005430(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        _Z20SetIRQInterruptStatei(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = _Z20DisableIRQInterruptsv();
        done                              = job.done;
        *((char *) &data_02084648 + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_02084648 != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            _Z20SetIRQInterruptStatei(enabled);
        } else {
            func_02005320();
            return;
        }
    }
}
