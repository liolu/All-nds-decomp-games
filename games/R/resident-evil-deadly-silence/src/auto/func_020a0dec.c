/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h;
    u16 attribute;
    u8 u, v;
    s16 baseX, baseY;
    u8 pad14[8];
    s32 scaleX;
    s32 scaleY;
    u8 pad24[8];
    u8 active;
    u8 group;
    s16 priority;
    u8 width;
    u8 height;
    u8 pad32[6];
} Mask;
typedef struct {
    u16 count;
    u16 kind;
    s16 x;
    s16 y;
} Group;
typedef struct {
    s32 count;
    Group groups[1];
} MaskList;
typedef struct {
    MaskList *masks;
    u8 unk_04[0x28];
} Scene;
typedef struct {
    u8 count;
    u8 unk_01[0x67];
    Scene scenes[1];
} Stage;
typedef struct {
    u8 unk_00[0x7C];
    Mask masks[67];
    u8 unk_f24[0x7888];
    Stage *stage;
} Game;
typedef struct {
    u8 stage;
    u8 room;
    u8 scene;
} Position;

extern Position data_0213ad98;
extern Game data_02143cc0;

void func_021061d8(void *dst, s32 value, u32 size);
void func_020a094c(u8 first, u8 count, u8 *order);
void func_020a0a94(u8 first, u8 count, u8 *order);
void func_020a0bdc(u8 first, u8 count, u8 *order);
void func_020a0ce4(u8 first, u8 count, u8 *order);

void func_020a0dec(void) {
    u8 lines[0x40];
    u8 order[0x40];
    u8 g4;
    MaskList *list;
    u8 j;
    s32 delta5;
    u8 g5;
    u8 k;
    u16 total4;
    u8 i;
    Group *group2;
    u16 total5;
    s16 over;
    Group *group4;
    u8 g3;
    u8 groupCount;
    s16 gap;
    u16 total2;
    u16 total3;
    s32 step;
    Group *group5;
    s16 edge;
    s8 diff;
    s8 first;
    s32 delta4;
    s8 last;
    Group *group3;
    u8 g2;

    for (i = 0; i < data_02143cc0.stage->count; i++) {
        data_02143cc0.masks[i].x *= 0.8;
        data_02143cc0.masks[i].w *= 0.8;
    }
    total2     = 0;
    list       = data_02143cc0.stage->scenes[data_0213ad98.scene].masks;
    group2     = list->groups;
    groupCount = list->count;
    for (g2 = 0; g2 < groupCount; g2++) {
        func_021061d8(lines, 0, sizeof(lines));
        func_021061d8(order, 0, sizeof(order));
        func_020a0ce4(total2, group2->count, lines);
        func_020a0bdc(total2, group2->count, order);
        for (j = 0; j < group2->count; j++) {
            if (data_02143cc0.masks[lines[j]].y - data_02143cc0.masks[lines[j + 1]].y <= 1) {
                gap = (data_02143cc0.masks[lines[j + 1]].x & 0xFF) -
                      ((data_02143cc0.masks[lines[j]].x + data_02143cc0.masks[lines[j]].w) & 0xFF);
                if (gap >= 1 && gap <= 3) {
                    last  = -1;
                    first = -1;
                    for (k = 0; k < group2->count; k++) {
                        if (data_02143cc0.masks[lines[j + 1]].x == data_02143cc0.masks[order[k]].x) {
                            last = k;
                        } else if (last != -1) {
                            break;
                        }
                    }
                    for (k = last;; k--) {
                        if (data_02143cc0.masks[lines[j + 1]].x == data_02143cc0.masks[order[k]].x) {
                            first = k;
                        } else if (first != -1) {
                            break;
                        }
                    }
                    if (first > last) {
                        while (1) {
                        }
                    }
                    for (k = first; k <= last; k++) {
                        data_02143cc0.masks[order[k]].x -= gap;
                        data_02143cc0.masks[order[k]].w += gap;
                    }
                }
            }
        }
        total2 += group2->count;
        group2++;
    }
    total3 = 0;
    for (i = 0; i < data_02143cc0.stage->count; i++) {
        data_02143cc0.masks[i].priority *= 0.88;
        data_02143cc0.masks[i].y *= 0.8;
        data_02143cc0.masks[i].h *= 0.8;
    }
    list       = data_02143cc0.stage->scenes[data_0213ad98.scene].masks;
    group3     = list->groups;
    groupCount = list->count;
    for (g3 = 0; g3 < groupCount; g3++) {
        func_021061d8(lines, 0, sizeof(lines));
        func_021061d8(order, 0, sizeof(order));
        func_020a0bdc(total3, group3->count, lines);
        func_020a0ce4(total3, group3->count, order);
        for (j = 0; j < group3->count; j++) {
            if (data_02143cc0.masks[lines[j]].x - data_02143cc0.masks[lines[j + 1]].x <= 1) {
                gap = (data_02143cc0.masks[lines[j + 1]].y & 0xFF) -
                      ((data_02143cc0.masks[lines[j]].y + data_02143cc0.masks[lines[j]].h) & 0xFF);
                if (gap >= 1 && gap <= 3) {
                    last  = -1;
                    first = -1;
                    for (k = 0; k < group3->count; k++) {
                        if (data_02143cc0.masks[lines[j + 1]].y == data_02143cc0.masks[order[k]].y) {
                            last = k;
                        } else if (last != -1) {
                            break;
                        }
                    }
                    for (k = last;; k--) {
                        if (data_02143cc0.masks[lines[j + 1]].y == data_02143cc0.masks[order[k]].y) {
                            first = k;
                        } else if (first != -1) {
                            break;
                        }
                    }
                    if (first > last) {
                        while (1) {
                        }
                    }
                    for (k = first; k <= last; k++) {
                        data_02143cc0.masks[order[k]].y -= gap;
                        data_02143cc0.masks[order[k]].h += gap;
                    }
                }
            }
        }
        total3 += group3->count;
        group3++;
    }
    total4     = 0;
    delta4     = 0;
    edge       = -0x100;
    list       = data_02143cc0.stage->scenes[data_0213ad98.scene].masks;
    group4     = list->groups;
    groupCount = list->count;
    for (g4 = 0; g4 < groupCount; g4++) {
        func_021061d8(lines, 0, sizeof(lines));
        func_021061d8(order, 0, sizeof(order));
        func_020a094c(total4, group4->count, lines);
        func_020a0a94(total4, group4->count, order);
        if (g4 != 0) {
            step = data_02143cc0.masks[order[group4->count - 1]].x - edge;
            if (step == 1) {
                delta4 = -1;
            } else if (step == -1) {
                delta4 = 1;
            }
        }
        edge = data_02143cc0.masks[order[0]].x + data_02143cc0.masks[order[0]].w;
        for (j = 0; j < group4->count - 1; j++) {
            diff = (data_02143cc0.masks[lines[j]].y + data_02143cc0.masks[lines[j]].h) -
                   (data_02143cc0.masks[lines[j + 1]].y + data_02143cc0.masks[lines[j + 1]].h);
            if (diff <= 1) {
                over = (u8) (data_02143cc0.masks[lines[j + 1]].x + data_02143cc0.masks[lines[j + 1]].w) -
                       (u8) data_02143cc0.masks[lines[j]].x;
                if (over >= -2 && over <= 2) {
                    if (over > 0) {
                        data_02143cc0.masks[lines[j + 1]].x -= over;
                    } else {
                        data_02143cc0.masks[lines[j + 1]].w -= over;
                    }
                }
                if (diff > 0) {
                    data_02143cc0.masks[lines[j + 1]].h += (u16) diff;
                }
            }
            data_02143cc0.masks[lines[j]].x += delta4;
        }
        data_02143cc0.masks[lines[j]].x += delta4;
        total4 += group4->count;
        group4++;
    }
    total5     = 0;
    delta5     = 0;
    edge       = -0x100;
    list       = data_02143cc0.stage->scenes[data_0213ad98.scene].masks;
    group5     = list->groups;
    groupCount = list->count;
    for (g5 = 0; g5 < groupCount; g5++) {
        func_021061d8(lines, 0, sizeof(lines));
        func_021061d8(order, 0, sizeof(order));
        func_020a0a94(total5, group5->count, lines);
        func_020a094c(total5, group5->count, order);
        if (g5 != 0) {
            step = data_02143cc0.masks[order[group5->count - 1]].y - edge;
            if (step == 1) {
                delta5 = -1;
            } else if (step == -1) {
                delta5 = 1;
            }
        }
        edge = data_02143cc0.masks[order[0]].y + data_02143cc0.masks[order[0]].h;
        for (j = 0; j < group5->count - 1; j++) {
            diff = (data_02143cc0.masks[lines[j]].x + data_02143cc0.masks[lines[j]].w) -
                   (data_02143cc0.masks[lines[j + 1]].x + data_02143cc0.masks[lines[j + 1]].w);
            if (diff <= 1) {
                over = (u8) (data_02143cc0.masks[lines[j + 1]].y + data_02143cc0.masks[lines[j + 1]].h) -
                       (u8) data_02143cc0.masks[lines[j]].y;
                if (over >= -2 && over <= 2) {
                    if (over > 0) {
                        data_02143cc0.masks[lines[j + 1]].y -= over;
                    } else {
                        data_02143cc0.masks[lines[j + 1]].h -= over;
                    }
                }
                if (diff > 0) {
                    data_02143cc0.masks[lines[j + 1]].w += (u16) diff;
                }
            }
            data_02143cc0.masks[lines[j]].y += delta5;
        }
        data_02143cc0.masks[lines[j]].y += delta5;
        total5 += group5->count;
        group5++;
        delta5 = 0;
    }
}
