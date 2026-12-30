/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov039_021ff28c -> func_ov039_021fd794 */
/* func_ov039_021ff28c: this-adjusting thunk (this -= 12) of the override func_ov039_021fd794 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_021fd794(void);

struct ThunkB0_ov039_021ff28c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov039_021ff28c {
    virtual void Target();
};
struct Thunk_ov039_021ff28c : ThunkB0_ov039_021ff28c, ThunkB1_ov039_021ff28c {
    virtual void Key();
    void Target();
};

void Thunk_ov039_021ff28c::Key() {}
