/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_020517d0(void);
extern void func_020517e4(int state);
extern void func_02051fa8(void *dst, int value, int size);
extern void func_02050290(void *queue);
extern void func_02050180(void);
extern char data_021b3a88;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;

/* JobQueue_WorkerLoop from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/mi/calls/JobQueue_WorkerLoop.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
void func_02059074(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_02051fa8(&job, 0, 0x24);
        enabled = func_020517d0();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_02050290(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        func_020517e4(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = func_020517d0();
        done                              = job.done;
        *((char *) &data_021b3a88 + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_021b3a88 != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            func_020517e4(enabled);
        } else {
            func_02050180();
            return;
        }
    }
}
