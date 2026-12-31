/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s32 data_020a614c[];
extern char SDK_SECTION_ARENA_START[];
extern char SDK_SECTION_ARENA_EX_START[];
extern char SDK_SECTION_ARENA_ITCM_START[];
extern char SDK_SECTION_ARENA_DTCM_START[];
u32 func_0200dab0(void);

void *func_0200e1f8(s32 id) {
    switch (id) {
        case 0:
            return SDK_SECTION_ARENA_START;
        case 2:
            if (!data_020a614c[1] || (func_0200dab0() & 3) == 1) {
                return 0;
            }
            return SDK_SECTION_ARENA_EX_START;
        case 3:
            return SDK_SECTION_ARENA_ITCM_START;
        case 4:
            return SDK_SECTION_ARENA_DTCM_START;
        case 5:
            return (void *) 0x027FF000;
        case 6:
            return (void *) 0x037F8000;
        default:
            return 0;
    }
}
