/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov016_021ff564 -> func_ov016_021fcbd4 */
/* func_ov016_021ff564: this-adjusting thunk (this -= 12) of the override func_ov016_021fcbd4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov016_021fcbd4(void);

struct ThunkB0_ov016_021ff564 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov016_021ff564 {
    virtual void Target();
};
struct Thunk_ov016_021ff564 : ThunkB0_ov016_021ff564, ThunkB1_ov016_021ff564 {
    virtual void Key();
    void Target();
};

void Thunk_ov016_021ff564::Key() {}
