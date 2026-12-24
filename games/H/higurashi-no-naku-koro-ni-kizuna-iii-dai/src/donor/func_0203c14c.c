/* compiler: 2.0/sp2p2  */
/* func_0203f254 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203f254.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct Work {
    void *vtable;
    int used;
    const char *name;
    int unk_0C[4];
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28[4];
    void (*callback)(void);
    struct Work *callbackArg;
    int unk_40;
    int unk_44;
} Work;
extern void func_0203bff4(void);
extern void func_0203c378(Work *work);
extern Work data_0210a58c[];
extern int data_020e2d9c[];
extern const char data_020d39f4[];
Work *func_0203c14c(int arg0, int arg1, int arg2) {
    Work *work;
    int i;

    for (i = 0; i < 24; i++) {
        if (data_0210a58c[i].used == 0) {
            break;
        }
    }
    if (i == 24) {
        work = ((void *) 0);
    } else {
        work              = &data_0210a58c[i];
        work->used        = 1;
        work->vtable      = data_020e2d9c;
        work->unk_1C      = arg0;
        work->unk_20      = arg1;
        work->unk_24      = arg2;
        work->name        = data_020d39f4;
        work->callback    = func_0203bff4;
        work->callbackArg = work;
        work->unk_40      = 0;
        work->unk_44      = 0;
        func_0203c378(work);
    }
    return work;
}
