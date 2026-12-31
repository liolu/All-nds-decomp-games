#include "m2c.h"

typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec3;
typedef struct 
{
  s32 a;
  s32 b;
} Pair;
s32 func_0206dc20(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);
extern Vec3 data_02092070;
extern Pair data_02092060;
extern M2C_UNK data_021c1a60;
s32 func_020348b8(void **arg0, void *arg1, void *arg2)
{
  Vec3 v24;
  Vec3 v18;
  Vec3 vc;
  Pair p4;
  void *obj;
  s32 i;
  int new_var;
  s32 yy;
  v24 = data_02092070;
  p4 = data_02092060;
  if ((arg1 != 0) && ((*((void ***) (((s8 *) arg1) + 0x78))) != 0))
  {
    (*((M2C_UNK (**)(void **, Vec3 *)) (((s8 *) (*(*((void ***) (((s8 *) arg1) + 0x78))))) + 0x78)))(*((void ***) (((s8 *) arg1) + 0x78)), &v24);
    v24.y = (new_var = 0x90000);
  }
  arg0 = arg0;
  for (i = 0; i < 0x40; i++)
  {
    obj = *arg0;
    if (obj != 0)
    {
      v18 = v24;
      v18.x -= 0x28000;
      v18.y -= 0x30000;
      if (((*((void ***) (((s8 *) obj) + 0x270))) != 0) && ((*((void ***) (((s8 *) obj) + 0x274))) != 0))
      {
        (*((M2C_UNK (**)(void **, Vec3 *)) (((s8 *) (*(*((void ***) (((s8 *) obj) + 0x274))))) + 0x78)))(*((void ***) (((s8 *) obj) + 0x274)), &vc);
        vc.x -= 0x28000;
        vc.y -= 0x30000;
        if (func_0206dc20(&data_021c1a60, &v18, &p4, &vc, &p4) == 1)
        {
          v24.y -= 0x60000;
          break;
        }
      }
    }
    arg0 = (void **) (((u8 *) arg0) + 0x24);
  }

  if (v24.x < 0x28000)
  {
    v24.x = 0x28000;
  }
  if (v24.x > 0xD8000)
  {
    v24.x = 0xD8000;
  }
  if (v24.y < 0x30000)
  {
    v24.x = 0x30000;
  }
  if (v24.y > 0x90000)
  {
    v24.x = new_var;
  }
  *((s32 *) (((s8 *) arg2) + 0)) = v24.x;
  *((s32 *) (((s8 *) arg2) + 4)) = v24.y;
  *((s32 *) (((s8 *) arg2) + 8)) = v24.z;
  return 0;
}

