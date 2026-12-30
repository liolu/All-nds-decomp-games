typedef int s32;
typedef struct ObjFrame {
    s32 unk_00;
    s32 duration;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
} ObjFrame;
typedef struct ObjFrameList {
    s32 unk_00;
    s32 unk_04;
    volatile s32 count;
    ObjFrame *frames;
} ObjFrameList;
s32 WavefrontObjData_GetTotalDuration(ObjFrameList *list) {
    s32 total = 0;
    s32 i     = 0;
    ObjFrame *it;
    if (list->count > 0) {
        it = list->frames;
        do {
            total += it->duration;
            i++;
            it++;
        } while (i < list->count);
    }
    return total;
}
