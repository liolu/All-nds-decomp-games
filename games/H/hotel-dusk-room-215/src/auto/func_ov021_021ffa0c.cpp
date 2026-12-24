/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021ffa0c -> func_ov021_021ff994 */
/* func_ov021_021ffa0c: this-adjusting thunk (this -= 680) of the override func_ov021_021ff994 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021ff994(void);

struct ThunkB0_ov021_021ffa0c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov021_021ffa0c {
    virtual void Target();
};
struct Thunk_ov021_021ffa0c : ThunkB0_ov021_021ffa0c, ThunkB1_ov021_021ffa0c {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021ffa0c::Key() {}
