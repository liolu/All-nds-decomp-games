/* compiler: 2.0/sp2p2  */
/* func_0203ae40 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203ae40.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[3];
    volatile int count;
} State;
typedef struct {
    int unk_00[0xB4];
} Work;
extern State data_02109d3c;
extern Work data_02109d50;
void func_02037d1c(void) {
    data_02109d3c.count--;
    if (data_02109d3c.count == 0) {
        __builtin__clear(&data_02109d50, sizeof(Work));
    }
}
