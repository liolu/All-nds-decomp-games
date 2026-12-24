/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov016_021ff574 -> func_ov016_021fcb94 */
/* func_ov016_021ff574: this-adjusting thunk (this -= 12) of the override func_ov016_021fcb94 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov016_021fcb94(void);

struct ThunkB0_ov016_021ff574 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov016_021ff574 {
    virtual void Target();
};
struct Thunk_ov016_021ff574 : ThunkB0_ov016_021ff574, ThunkB1_ov016_021ff574 {
    virtual void Key();
    void Target();
};

void Thunk_ov016_021ff574::Key() {}
