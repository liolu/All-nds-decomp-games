/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021ff9fc -> func_ov021_021fcbfc */
/* func_ov021_021ff9fc: this-adjusting thunk (this -= 680) of the override func_ov021_021fcbfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021fcbfc(void);

struct ThunkB0_ov021_021ff9fc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov021_021ff9fc {
    virtual void Target();
};
struct Thunk_ov021_021ff9fc : ThunkB0_ov021_021ff9fc, ThunkB1_ov021_021ff9fc {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021ff9fc::Key() {}
