# {filename}
import asyncio
from typing import AsyncGenerator

async def processData(input: Options) -> AsyncGenerator[int, None]:
    """Async generator for data processor."""
    for item in options:
        await asyncio.sleep(0.1)
        yield str(item)
