/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CTRDGi_TaskThread from blue-dragon-awakened-shadow/src/auto/CTRDGi_TaskThread.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern int func_0200e9a4(void);
extern void func_0200e9b8(int state);
extern void func_0200f3ac(void *dst, int value, int size);
extern void func_0200d720(void *queue);
extern void func_0200d5fc(void);
extern char data_020a8a88;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;
void func_02017668(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_0200f3ac(&job, 0, 0x24);
        enabled = func_0200e9a4();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_0200d720(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        func_0200e9b8(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = func_0200e9a4();
        done                              = job.done;
        *((char *) &data_020a8a88 + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_020a8a88 != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            func_0200e9b8(enabled);
        } else {
            func_0200d5fc();
            return;
        }
    }
}
