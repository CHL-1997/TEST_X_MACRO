#/bin/bash

# 获取当前脚本的完整绝对路径（包括文件名）
ORIGINAL_PATH="$(pwd)"
SCRIPT_PATH="$(realpath "${BASH_SOURCE[0]}")"
SCRIPT_DIR="$(dirname "${SCRIPT_PATH}")"
#echo "脚本完整路径: $SCRIPT_PATH"
#echo "脚本所在目录: $SCRIPT_DIR"

echo "===build begin==="

#进入编译src目录
cd "${SCRIPT_DIR}"/src

if [ -z "${1}" ]; then
    make all
else
    make ${1}
fi

#返回原始目录
cd "${ORIGINAL_PATH}"

echo "===build end==="