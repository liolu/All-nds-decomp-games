/* compiler: 2.0/sp2p2  */
/* func_020406dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020406dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[0x90];
} Work;
extern int data_0210ad34;
extern Work data_0210ad38;
void func_0203d5d4(void) {
    if (--data_0210ad34 == 0) {
        __builtin__clear(&data_0210ad38, sizeof(Work));
    }
}
