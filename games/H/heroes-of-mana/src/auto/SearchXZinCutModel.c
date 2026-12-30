/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec32i;

void MTX_MultVec43(void *command, void *m, void *out);
void VEC_CrossProduct(void *edge0, void *edge1, void *out);
void VEC_Normalize(void *edge0, void *out);
s32 _s32_div_f(s32 edge0, s32 edge1);

s32 SearchXZinCutModel(u32 *commands, s32 rayX, s32 rayY, s32 rayZ) {
    Vec32i triangle[3];
    Vec32i edge0;
    Vec32i edge1;
    Vec32i edge2;
    Vec32i normal;
    Vec32i hit;
    Vec32i cross;
    s32 slopeX;
    s32 slopeY;
    s32 side0;
    s32 side1;
    s32 side2;
    u32 command;
    s32 hx, hy, hz;

    gBattle->triVertexCount = 0;
    for (;;) {
        do {
            command = *commands++;
        } while (command == 0);
        do {
            switch (command & 0xFF) {
                case 0x14:
                    commands++;
                    break;
                case 0x40:
                    gBattle->triVertexCount = 0;
                    commands++;
                    break;
                case 0x22:
                    commands++;
                    break;
                case 0x20:
                    commands++;
                    break;
                case 0x29:
                    commands++;
                    break;
                case 0x23: {
                    hz      = ((s16 *) commands)[2];
                    hy      = ((s16 *) commands)[1];
                    hx      = ((s16 *) commands)[0];
                    edge0.x = hx;
                    edge0.y = hy;
                    edge0.z = hz;
                    commands += 2;
                    MTX_MultVec43(&edge0, gBattle->viewMtx, &triangle[gBattle->triVertexCount]);
                    gBattle->triVertexCount++;
                    if (gBattle->triVertexCount == 3) {
                        s32 nx;
                        s32 ny;
                        s32 nz;
                        s32 ty;
                        s32 tz;
                        s32 tx;
                        gBattle->triVertexCount = 0;
                        {
                            edge0.x = triangle[1].x - triangle[0].x;
                            edge0.y = triangle[1].y - triangle[0].y;
                            edge0.z = triangle[1].z - triangle[0].z;
                            edge1.x = triangle[2].x - triangle[0].x;
                            edge1.y = triangle[2].y - triangle[0].y;
                            edge1.z = triangle[2].z - triangle[0].z;
                            VEC_CrossProduct(&edge0, &edge1, &normal);
                        }
                        VEC_Normalize(&normal, &normal);
                        ny     = normal.y;
                        nz     = normal.z;
                        ty     = triangle[0].y;
                        tx     = triangle[0].x;
                        tz     = triangle[0].z;
                        nx     = normal.x;
                        slopeX = _s32_div_f(nx * rayX, rayZ);
                        slopeY = _s32_div_f(ny * rayY, rayZ);
                        hit.z  = _s32_div_f(nx * tx + ny * ty + nz * tz, nz + (slopeX + slopeY));
                        hit.y  = _s32_div_f(hit.z * rayY, rayZ);
                        hit.x  = _s32_div_f(hit.z * rayX, rayZ);
                        if (hit.y > ty && hit.y > triangle[1].y && hit.y > triangle[2].y) {
                            break;
                        }
                        if (hit.y < ty && hit.y < triangle[1].y && hit.y < triangle[2].y) {
                            break;
                        }
                        if (hit.x > tx && hit.x > triangle[1].x && hit.x > triangle[2].x) {
                            break;
                        }
                        if (hit.x < tx && hit.x < triangle[1].x && hit.x < triangle[2].x) {
                            break;
                        }
                        if (hit.z > tz && hit.z > triangle[1].z && hit.z > triangle[2].z) {
                            break;
                        }
                        if (hit.z < tz && hit.z < triangle[1].z && hit.z < triangle[2].z) {
                            break;
                        }
                        if (hit.z >= 0) {
                            break;
                        }
                        if (nz < 0) {
                            break;
                        }
                        {
                            edge0.x = hit.x - tx;
                            edge0.y = hit.y - ty;
                            edge0.z = hit.z - tz;
                            edge1.x = hit.x - triangle[1].x;
                            edge1.y = hit.y - triangle[1].y;
                            edge1.z = hit.z - triangle[1].z;
                            edge2.x = hit.x - triangle[2].x;
                            edge2.y = hit.y - triangle[2].y;
                            edge2.z = hit.z - triangle[2].z;
                            VEC_CrossProduct(&edge0, &edge1, &cross);
                            side0 = -(cross.y == 0 ? 0 : (cross.y < 0 ? -1 : 1));
                            VEC_CrossProduct(&edge1, &edge2, &cross);
                            side1 = -(cross.y == 0 ? 0 : (cross.y < 0 ? -1 : 1));
                            VEC_CrossProduct(&edge2, &edge0, &cross);
                            side2 = -(cross.y == 0 ? 0 : (cross.y < 0 ? -1 : 1));
                            if (side0 > 0 || side1 > 0 || side2 > 0) {
                                break;
                            }
                            if ((side0 | side1 | side2) == 0) {
                                break;
                            }
                            MTX_MultVec43(&hit, gBattle->inverseViewMtx, &edge0);
                            if (gBattle->touchNearestZ >= hit.z) {
                                break;
                            }
                            gBattle->touchCellX    = (edge0.x + 0x2000) / 409;
                            gBattle->touchCellY    = (edge0.z + 0x2000) / 409;
                            gBattle->touchHeight   = edge0.y;
                            gBattle->touchNearestZ = hit.z;
                        }
                    }
                    break;
                }
                case 0x41:
                    gBattle->triVertexCount = 0;
                    return 0;
                default:
                    break;
            }
            command >>= 8;
        } while (command != 0);
    }
}
