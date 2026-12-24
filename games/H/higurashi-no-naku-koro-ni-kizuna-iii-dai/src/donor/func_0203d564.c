/* compiler: 2.0/sp2p2  */
/* func_0204066c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204066c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[0x90];
} Work;
extern int data_0210ad34;
extern Work data_0210ad38;
void func_0203d564(void) {
    if (data_0210ad34 == 0) {
        __builtin__clear(&data_0210ad38, sizeof(Work));
    }
    data_0210ad34++;
}
