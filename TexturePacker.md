# TexturePacker Plugin

`nomlib` provides a custom sprite sheet exporter that [TexturePacker](https://www.codeandweb.com/texturepacker) can use to then automate the process of generating a sprite sheet -- an image file that has an accompanying metadata file in describing its individual frames, or coordinates for use with tiling, animation and even [fonts](https://github.com/i8degrees/nomlib/blob/dev/include/nomlib/graphics/fonts/BMFont.hpp). This data can be taken and used with the convenience `nom::SpriteSheet` abstract class. See also: `nom::Action::SpriteBatch`.

## Reference Documents

1. [TexturePacker export plugin](https://github.com/i8degrees/nomlib/blob/dev/Resources/SharedSupport/TexturePacker/nomlib/spritesheet.json)