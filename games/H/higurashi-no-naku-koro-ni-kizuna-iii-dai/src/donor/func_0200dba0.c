/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CTRDGi_TaskThread from blue-dragon-awakened-shadow/src/auto/CTRDGi_TaskThread.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02006618(void *dst, int value, int size);
extern void func_020044b0(void *queue);
extern void func_0200438c(void);
extern char data_020fed0c;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;
void func_0200dba0(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_02006618(&job, 0, 0x24);
        enabled = _Z20DisableIRQInterruptsv();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_020044b0(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        _Z20SetIRQInterruptStatei(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = _Z20DisableIRQInterruptsv();
        done                              = job.done;
        *((char *) &data_020fed0c + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_020fed0c != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            _Z20SetIRQInterruptStatei(enabled);
        } else {
            func_0200438c();
            return;
        }
    }
}
