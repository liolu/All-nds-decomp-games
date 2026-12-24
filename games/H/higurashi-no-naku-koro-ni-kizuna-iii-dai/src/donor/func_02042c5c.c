/* compiler: 2.0/sp2p2  */
/* func_02045abc from valkyrie-profile-covenant-of-the-plume/src/auto/func_02045abc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14[8];
    s16 unk_34[4];
} FrameInfo;
extern s32 func_02045d6c(void *, s32);
void func_02042c5c(void *reader, FrameInfo *info, s32 (*allocation)[32], s32 (*select)[32], s32 (*scale)[3][32]) {
    s32 bands    = info->unk_10;
    s32 channels = info->unk_04;
    s32 i;
    s32 j;
    s32 key;

    if (allocation[0][0] != 0) {
        select[0][0] = func_02045d6c(reader, 2);
    } else {
        select[0][0] = 0;
    }
    key = info->unk_34[select[0][0]];
    for (i = 1; i < bands; i++) {
        if (allocation[0][i] != 0) {
            select[0][i] = func_02045d6c(reader, 2);
            select[0][i] ^= key & 3;
        }
        key = key << 14 >> 16;
    }
    for (i = bands; i < 32; i++) {
        for (j = 0; j < channels; j++) {
            select[j][i] = 0;
        }
    }
    for (i = 0; i < bands; i++) {
        for (j = 0; j < channels; j++) {
            if (allocation[j][i] != 0) {
                switch (select[j][i]) {
                    case 0:
                        scale[j][0][i] = func_02045d6c(reader, 6);
                        scale[j][1][i] = func_02045d6c(reader, 6);
                        scale[j][2][i] = func_02045d6c(reader, 6);
                        break;
                    case 1:
                        scale[j][0][i] = scale[j][1][i] = func_02045d6c(reader, 6);
                        scale[j][2][i]                  = func_02045d6c(reader, 6);
                        break;
                    case 3:
                        scale[j][0][i] = func_02045d6c(reader, 6);
                        scale[j][1][i] = scale[j][2][i] = func_02045d6c(reader, 6);
                        break;
                    case 2:
                        scale[j][0][i] = scale[j][1][i] = scale[j][2][i] = func_02045d6c(reader, 6);
                        break;
                }
            } else {
                scale[j][0][i] = scale[j][1][i] = scale[j][2][i] = 0x3F;
            }
        }
    }
    for (i = bands; i < 32; i++) {
        for (j = 0; j < channels; j++) {
            scale[j][0][i] = scale[j][1][i] = scale[j][2][i] = 0x3F;
        }
    }
}
