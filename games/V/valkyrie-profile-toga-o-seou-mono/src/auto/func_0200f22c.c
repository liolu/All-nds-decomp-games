/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_02006a40(void);
extern void func_02006a54(int state);
extern void func_02007234(void *dst, int value, int size);
extern void func_020052d8(void *queue);
extern void func_02005198(void);
extern char data_020ac948;
typedef struct {
    int (*run)(void *);
    void (*done)(void *);
    int result;
    int rest[6];
} Ov_CardJob;

/* JobQueue_WorkerLoop from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/mi/calls/JobQueue_WorkerLoop.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
void func_0200f22c(char *ctx) {
    Ov_CardJob job;
    void (*done)(void *);
    int enabled;
    for (;;) {
        func_02007234(&job, 0, 0x24);
        enabled = func_02006a40();
        while (*(char *volatile *) (ctx + 0xc0) == 0) {
            func_020052d8(0);
        }
        job = *(Ov_CardJob *) *(char *volatile *) (ctx + 0xc0);
        func_02006a54(enabled);
        if (job.run != 0) {
            job.result = job.run(&job);
        }
        enabled                           = func_02006a40();
        done                              = job.done;
        *((char *) &data_020ac948 + 0x26) = 0;
        if (done != 0) {
            done(&job);
        }
        if (*(int *) &data_020ac948 != 0) {
            *(char *volatile *) (ctx + 0xc0) = 0;
            func_02006a54(enabled);
        } else {
            func_02005198();
            return;
        }
    }
}
