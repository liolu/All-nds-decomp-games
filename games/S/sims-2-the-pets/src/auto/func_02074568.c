/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02137b10;
extern M2C_UNK data_02137b38;
extern M2C_UNK data_02137c94;
extern M2C_UNK data_02137eb8;
extern M2C_UNK data_02138020;
extern M2C_UNK data_021381d8;
extern M2C_UNK data_02138390;
extern M2C_UNK data_021388d8;
extern M2C_UNK data_0213914c;

s32 func_02074568(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg1) {                                 /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            switch (arg2) {                             /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    return (arg3 * 0x2C) + (s32) &data_02137b38;
                case 1:                                     /* switch 2 */
                    return (arg3 * 0x2C) + (s32) &data_0213914c;
                case 2:                                     /* switch 2 */
                    return (arg3 * 0x2C) + (s32) &data_02138020;
                default:                                    /* switch 2 */
                    return 0;
            }
            break;
        case 1:                                         /* switch 1 */
            switch (arg2) {                             /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    return (arg3 * 0x28) + (s32) &data_021388d8;
                case 1:                                     /* switch 3 */
                    return (arg3 * 0x28) + (s32) &data_021381d8;
                case 2:                                     /* switch 3 */
                    return (arg3 * 0x28) + (s32) &data_02137eb8;
                default:                                    /* switch 3 */
                    return 0;
            }
            break;
        case 2:                                         /* switch 1 */
            switch (arg2) {                             /* switch 4; irregular */
                case 0:                                     /* switch 4 */
                    return (arg3 * 0x28) + (s32) &data_02137b10;
                case 1:                                     /* switch 4 */
                    return (arg3 * 0x28) + (s32) &data_02138390;
                case 2:                                     /* switch 4 */
                    return (arg3 * 0x28) + (s32) &data_02137c94;
                default:                                    /* switch 4 */
                    return 0;
            }
            break;
        default:                                        /* switch 1 */
            return 0;
    }
}
