/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad0[0x1a];
    u16 animeNo;
    u8 frameNo;
    u8 pad1;
    s16 frameTimer;
    s16 pictureNo;
    u8 pad2[0x2e - 0x22];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 loop : 1;
    u8 end : 1;
    u8 f7 : 1;
} Aob2Anime;

u32 GetAnimeParasAob2Data(void *, u16, u8);
extern DisplayWork *gDisplay;

s32 Aob2DataAnimation(void *obj, Aob2Anime *anime) {
    u32 paras;
    s32 result;

    if (anime->end != 0) {
        result = 1;
    } else {
        if (anime->frameTimer != 0) {
            anime->frameTimer -= gDisplay->frameStep;
        }
        if (anime->frameTimer <= 0) {
            anime->frameNo += 1;
            paras = GetAnimeParasAob2Data(obj, anime->animeNo, anime->frameNo);
            if ((u8) (paras >> 16) <= anime->frameNo) {
                if (anime->loop == 0) {
                    anime->frameNo = 0;
                } else {
                    anime->end = 1;
                    anime->frameNo -= 1;
                    paras = GetAnimeParasAob2Data(obj, anime->animeNo, anime->frameNo);
                }
            }
            anime->frameTimer = (u8) (paras >> 8);
            anime->pictureNo  = (u8) paras;
            if (anime->frameNo == 0 || anime->end == 1) {
                return 1;
            }
        }
        result = 0;
    }
    return result;
}
