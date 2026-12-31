/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 type : 4;
} Attr;

typedef struct {
    u8 pad0[4];
    u16 w, h;
    u8 pad8[8];
} Map;

s32 func_02053f08(void *self, s32 dir, s32 x, s32 y, s32 unused, Map *map)
{
    u32 i;
    s32 cells[3][3];
    Attr *attr;
    s32 tx;
    u32 j;
    s32 ty;

    attr = (Attr *) ((u8 *) (map + 1) + map->w * map->h * 8);
    for (i = 0; i < 3; i++) {
        
        for (j = 0; j < 3; j++) {
            tx = i - 1 + (x >> 15);
            ty = j - 1 + (y >> 15);
            if (tx < 0 || ty < 0 || tx > map->w - 1 || ty > map->h - 1) {
                cells[j][i] = 1;
            } else {
                cells[j][i] = attr[ty * map->w + tx].type;
            }
        }
    }
    switch (cells[1][1]) {
    default:
        return dir + 1;
    case 1:
        switch (dir) {
        case 0:
            switch (cells[0][1]) {
            default:
                return 0;
            case 6:
            case 7:
                goto type6;
            case 8:
            case 9:
                goto type8;
            case 10:
                goto type10;
            case 11:
                goto type11;
            }
        case 2:
            switch (cells[1][2]) {
            default:
                return 0;
            case 2:
            case 3:
                goto type2;
            case 8:
            case 9:
                goto type8;
            case 11:
                goto type11;
            case 12:
                goto type12;
            }
        case 4:
            switch (cells[2][1]) {
            default:
                return 0;
            case 2:
            case 3:
                goto type2;
            case 4:
            case 5:
                goto type4;
            case 12:
                goto type12;
            case 13:
                goto type13;
            }
        case 6:
            switch (cells[1][0]) {
            default:
                return 0;
            case 4:
            case 5:
                goto type4;
            case 6:
            case 7:
                goto type6;
            case 10:
                goto type10;
            case 13:
                goto type13;
            }
        case 1:
            if (cells[0][0] == 0) {
                return 3;
            }
            return cells[2][2] == 0 ? 1 : 0;
        case 3:
            if (cells[2][0] == 0) {
                return 3;
            }
            return cells[0][2] == 0 ? 5 : 0;
        case 5:
            if (cells[0][0] == 0) {
                return 5;
            }
            return cells[2][2] == 0 ? 7 : 0;
        case 7:
            if (cells[2][0] == 0) {
                return 1;
            }
            return cells[0][2] == 0 ? 7 : 0;
        }
    case 2:
    case 3:
    type2:
        switch (dir) {
        case 0:
        case 1:
        case 5:
        case 6:
        case 7:
            return dir + 1;
        case 4:
            return 6;
        case 2:
        case 3:
            return 2;
        }
    case 4:
    case 5:
    type4:
        switch (dir) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            return dir + 1;
        case 4:
            return 4;
        case 5:
        case 6:
            return 8;
        }
    case 6:
    case 7:
    type6:
        switch (dir) {
        case 0:
            return 2;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            return dir + 1;
        case 6:
        case 7:
            return 6;
        }
    case 8:
    case 9:
    type8:
        switch (dir) {
        case 0:
            return 8;
        case 1:
        case 2:
            return 4;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return dir + 1;
        }
    case 10:
    type10:
        switch (dir) {
        case 1:
        case 2:
        case 3:
        case 4:
            return dir + 1;
        case 5:
        case 6:
            return 5;
        case 7:
            return 0;
        case 0:
            return 2;
        }
    case 11:
    type11:
        switch (dir) {
        case 4:
        case 5:
        case 6:
        case 7:
            return dir + 1;
        case 2:
        case 3:
            return 5;
        case 0:
            return 8;
        case 1:
            return 0;
        }
    case 12:
    type12:
        switch (dir) {
        case 0:
        case 5:
        case 6:
        case 7:
            return dir + 1;
        case 1:
        case 2:
            return 1;
        case 4:
            return 6;
        case 3:
            return 0;
        }
    case 13:
    type13:
        switch (dir) {
        case 0:
        case 1:
        case 2:
        case 3:
            return dir + 1;
        case 4:
            return 4;
        case 6:
        case 7:
            return 1;
        case 5:
            return 0;
        }
    }
    return 0;
}
