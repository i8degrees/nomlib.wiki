
find_package(SDL2 CONFIG REQUIRED)
target_link_libraries(nomlib-core nomlib-system nomlib-graphics nomlib-gui
    PRIVATE
    $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
    $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
)

find_package(SDL2_image CONFIG REQUIRED)
target_link_libraries(nomlib-graphics
  PRIVATE
  $<IF:$<TARGET_EXISTS:SDL2_image::SDL2_image>,SDL2_image::SDL2_image,SDL2_image::SDL2_image-static>
)

find_package(SDL2_ttf CONFIG REQUIRED)
target_link_libraries(nomlib-graphics
  PRIVATE
  $<IF:$<TARGET_EXISTS:SDL2_ttf::SDL2_ttf>,SDL2_ttf::SDL2_ttf,SDL2_ttf::SDL2_ttf-static>
)

find_package(OpenAL CONFIG REQUIRED)
target_link_libraries(nomlib-audio
  PRIVATE OpenAL::OpenAL
)

find_package(SndFile CONFIG REQUIRED)
target_link_libraries(nomlib-audio
  PRIVATE SndFile::sndfile
)
