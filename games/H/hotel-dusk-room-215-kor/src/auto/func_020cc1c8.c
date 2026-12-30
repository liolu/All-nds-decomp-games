/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_020c2e48(void);
extern void func_020c2e5c(int state);
extern void func_020c37e8(void *dst, int value, int size);
extern void func_020c1db4(void *queue);
extern void func_020c1c90(void);
extern char data_021fccac;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;

/* JobQueue_WorkerLoop from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/mi/calls/JobQueue_WorkerLoop.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
void func_020cc1c8(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_020c37e8(&job, 0, 0x24);
        enabled = func_020c2e48();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_020c1db4(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        func_020c2e5c(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = func_020c2e48();
        done                              = job.done;
        *((char *) &data_021fccac + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_021fccac != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            func_020c2e5c(enabled);
        } else {
            func_020c1c90();
            return;
        }
    }
}
