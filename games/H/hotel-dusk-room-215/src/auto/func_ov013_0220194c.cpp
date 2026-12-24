/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov013_0220194c -> func_ov013_021fcbec */
/* func_ov013_0220194c: this-adjusting thunk (this -= 12) of the override func_ov013_021fcbec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov013_021fcbec(void);

struct ThunkB0_ov013_0220194c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov013_0220194c {
    virtual void Target();
};
struct Thunk_ov013_0220194c : ThunkB0_ov013_0220194c, ThunkB1_ov013_0220194c {
    virtual void Key();
    void Target();
};

void Thunk_ov013_0220194c::Key() {}
