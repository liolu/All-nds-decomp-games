/* compiler: 2.0/sp2p2  */
/* func_0203fed4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203fed4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct Work {
    void *vtable;
    int used;
    const char *name;
    int unk_0C[2];
    int unk_14;
    int unk_18;
    void (*callback)(void);
    struct Work *callbackArg;
} Work;
extern void func_0203cc6c(void);
extern void func_0203cfe8(Work *work);
extern Work data_0210ac50[];
extern int data_020e3210[];
extern const char data_020d3a04[];
Work *func_0203cdcc(int arg0, int arg1) {
    Work *work;
    int i;

    for (i = 0; i < 6; i++) {
        if (data_0210ac50[i].used == 0) {
            break;
        }
    }
    if (i == 6) {
        return ((void *) 0);
    }
    work              = &data_0210ac50[i];
    work->used        = 1;
    work->vtable      = data_020e3210;
    work->unk_14      = arg0;
    work->unk_18      = arg1;
    work->name        = data_020d3a04;
    work->callback    = func_0203cc6c;
    work->callbackArg = work;
    func_0203cfe8(work);
    return work;
}
