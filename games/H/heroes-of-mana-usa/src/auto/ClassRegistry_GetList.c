typedef unsigned int u32;
typedef struct ClassListState {
    u32 flag;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
} ClassListState;
extern ClassListState gClassListInitFlag;
extern u32 gClassList;
u32 *ClassRegistry_GetList(void) {
    if (!(gClassListInitFlag.flag & 1)) {
        gClassListInitFlag.unk_04 = 0;
        gClassListInitFlag.unk_08 = 0;
        gClassListInitFlag.unk_0C = 0;
        gClassListInitFlag.flag |= 1;
    }
    return &gClassList;
}
